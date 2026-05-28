#include <string>
#include <jni.h>
#include <fastdds/dds/domain/DomainParticipant.hpp>
#include <fastdds/dds/domain/DomainParticipantFactory.hpp>
#include <fastdds/dds/publisher/DataWriter.hpp>
#include <fastdds/dds/publisher/Publisher.hpp>
#include <fastdds/dds/topic/TypeSupport.hpp>
#include "geometry_msgs/msg/PointPubSubTypes.h"

namespace fastdds {
    using namespace eprosima::fastdds::dds;
    using namespace eprosima::fastrtps::rtps;
}

// Global variables for subscription callback
jobject globalActivity;
JNIEnv* globalEnv;
jmethodID updatePositionMethod;

// PoseSubscriber class for geometry_msgs/Point
class PoseSubscriber {
public:
    PoseSubscriber(uint32_t domain_id, const std::string &ns, jobject activity, JNIEnv* env) : type_(
            new geometry_msgs::msg::PointPubSubType()) {
        std::string topic_name = "rt/" + ns + (ns.empty() ? "" : "/") + "robot_pose";
        fastdds::TopicQos qos;
        qos.history().depth = 10;

        participant_ = fastdds::DomainParticipantFactory::get_instance()->create_participant(
                domain_id, fastdds::PARTICIPANT_QOS_DEFAULT);
        type_.register_type(participant_);
        topic_ = participant_->create_topic(topic_name, type_.get_type_name(), qos);
        subscriber_ = participant_->create_subscriber(fastdds::SUBSCRIBER_QOS_DEFAULT);

        fastdds::DataReaderQos reader_qos = fastdds::DATAREADER_QOS_DEFAULT;
        reader_ = subscriber_->create_datareader(topic_, reader_qos, this);

        // Store JNI references for callback
        globalActivity = env->NewGlobalRef(activity);
        globalEnv = env;
        jclass cls = env->GetObjectClass(activity);
        updatePositionMethod = env->GetMethodID(cls, "updateRobotPosition", "(FF)V");
    }

    ~PoseSubscriber() {
        subscriber_->delete_datareader(reader_);
        participant_->delete_subscriber(subscriber_);
        participant_->delete_topic(topic_);
        fastdds::DomainParticipantFactory::get_instance()->delete_participant(participant_);
        globalEnv->DeleteGlobalRef(globalActivity);
    }

    void on_data_available(fastdds::DataReader* /*reader*/) {
        geometry_msgs::msg::Point point_msg;
        fastdds::SampleInfo info;
        if (reader_->take_next_sample(&point_msg, &info) == fastdds::ReturnCode_t::RETCODE_OK) {
            if (info.valid_data) {
                float x = point_msg.x();
                float y = point_msg.y();
                globalEnv->CallVoidMethod(globalActivity, updatePositionMethod, x, y);
            }
        }
    }

private:
    fastdds::DomainParticipant* participant_;
    fastdds::Subscriber* subscriber_;
    fastdds::Topic* topic_;
    fastdds::DataReader* reader_;
    fastdds::TypeSupport type_;
};

// TouchPublisher (kept for potential future use)
class TouchPublisher {
public:
    geometry_msgs::msg::Point point_msg;

    TouchPublisher(uint32_t domain_id, const std::string &ns) : type_(
            new geometry_msgs::msg::PointPubSubType()) {
        std::string topic_name = "rt/" + ns + (ns.empty() ? "" : "/") + "touch";
        fastdds::TopicQos qos;
        qos.history().depth = 10;

        participant_ = fastdds::DomainParticipantFactory::get_instance()->create_participant(
                domain_id, fastdds::PARTICIPANT_QOS_DEFAULT);
        type_.register_type(participant_);
        topic_ = participant_->create_topic(topic_name, type_.get_type_name(), qos);
        publisher_ = participant_->create_publisher(fastdds::PUBLISHER_QOS_DEFAULT);

        fastdds::DataWriterQos writer_qos = fastdds::DATAWRITER_QOS_DEFAULT;
        writer_qos.publish_mode().kind = fastdds::ASYNCHRONOUS_PUBLISH_MODE;
        writer_qos.endpoint().history_memory_policy = fastdds::PREALLOCATED_WITH_REALLOC_MEMORY_MODE;
        writer_qos.data_sharing().off();
        writer_ = publisher_->create_datawriter(topic_, writer_qos);
    }

    ~TouchPublisher() {
        publisher_->delete_datawriter(writer_);
        participant_->delete_publisher(publisher_);
        participant_->delete_topic(topic_);
        fastdds::DomainParticipantFactory::get_instance()->delete_participant(participant_);
    }

    void publish() {
        writer_->write(&point_msg);
    }

private:
    fastdds::DomainParticipant* participant_;
    fastdds::Publisher* publisher_;
    fastdds::Topic* topic_;
    fastdds::DataWriter* writer_;
    fastdds::TypeSupport type_;
};

// Global pointers
TouchPublisher* touch_publisher = nullptr;
PoseSubscriber* pose_subscriber = nullptr;

// JNI functions for TouchPublisher
extern "C" JNIEXPORT void JNICALL
Java_jp_eyrin_rosjoydroid_TouchScreenActivity_createTouchPublisher(JNIEnv *env, jobject thiz, jint domain_id,
jstring ns) {
const char *ns_ = env->GetStringUTFChars(ns, nullptr);
touch_publisher = new TouchPublisher(domain_id, ns_);
env->ReleaseStringUTFChars(ns, ns_);
}

extern "C" JNIEXPORT void JNICALL
Java_jp_eyrin_rosjoydroid_TouchScreenActivity_destroyTouchPublisher(JNIEnv *env, jobject thiz) {
delete touch_publisher;
touch_publisher = nullptr;
}

extern "C" JNIEXPORT void JNICALL
Java_jp_eyrin_rosjoydroid_TouchScreenActivity_publishTouch(JNIEnv *env, jobject thiz, jfloat x, jfloat y, jfloat z) {
touch_publisher->point_msg.x() = x;
touch_publisher->point_msg.y() = y;
touch_publisher->point_msg.z() = z;
touch_publisher->publish();
}

// JNI functions for PoseSubscriber
extern "C" JNIEXPORT void JNICALL
Java_jp_eyrin_rosjoydroid_MapObserverActivity_initRosNode(JNIEnv *env, jobject thiz, jint domain_id, jstring ns) {
const char *ns_ = env->GetStringUTFChars(ns, nullptr);
pose_subscriber = new PoseSubscriber(domain_id, ns_, thiz, env);
env->ReleaseStringUTFChars(ns, ns_);
}

extern "C" JNIEXPORT void JNICALL
Java_jp_eyrin_rosjoydroid_MapObserverActivity_shutdownRosNode(JNIEnv *env, jobject thiz) {
delete pose_subscriber;
pose_subscriber = nullptr;
}