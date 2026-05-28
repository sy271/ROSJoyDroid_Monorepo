#include <ctime>
#include <string>
#include <jni.h>
#include <fastdds/dds/domain/DomainParticipant.hpp>
#include <fastdds/dds/domain/DomainParticipantFactory.hpp>
#include <fastdds/dds/publisher/DataWriter.hpp>
#include <fastdds/dds/publisher/Publisher.hpp>
#include <fastdds/dds/publisher/qos/DataWriterQos.hpp>
#include <fastdds/dds/topic/TypeSupport.hpp>

#include <fastdds/dds/subscriber/Subscriber.hpp>
#include <fastdds/dds/subscriber/DataReader.hpp>
#include <fastdds/dds/subscriber/qos/DataReaderQos.hpp>
#include <fastdds/dds/subscriber/SampleInfo.hpp>

#include "sensor_msgs/msg/Joy.h"
#include "sensor_msgs/msg/JoyPubSubTypes.h"
#include "geometry_msgs/msg/Point/Point.h"
#include "geometry_msgs/msg/Point/PointPubSubTypes.h"
#include "geometry_msgs/msg/Point32/Point32.h"
#include "geometry_msgs/msg/Point32/Point32PubSubTypes.h"

namespace fastdds {
    using namespace eprosima::fastdds::dds;
    using namespace eprosima::fastrtps::rtps;
}

class JoyPublisher {
public:
    sensor_msgs::msg::Joy joy_msg;

    JoyPublisher(uint32_t domain_id, const std::string &ns) : type_(
            new sensor_msgs::msg::JoyPubSubType()) {
        std::string topic_name = "rt/" + ns + (ns.empty() ? "" : "/") + "joy";
        fastdds::TopicQos qos;
        qos.history().depth = 10;
        joy_msg.header().frame_id() = "joy";

        participant_ =
                fastdds::DomainParticipantFactory::get_instance()->create_participant(domain_id,
                                                                                      fastdds::PARTICIPANT_QOS_DEFAULT);
        type_.register_type(participant_);
        topic_ = participant_->create_topic(topic_name, type_.get_type_name(), qos);
        publisher_ = participant_->create_publisher(fastdds::PUBLISHER_QOS_DEFAULT);

        fastdds::DataWriterQos writer_qos = fastdds::DATAWRITER_QOS_DEFAULT;
        writer_qos.publish_mode().kind = fastdds::ASYNCHRONOUS_PUBLISH_MODE;
        writer_qos.endpoint().history_memory_policy = fastdds::PREALLOCATED_WITH_REALLOC_MEMORY_MODE;
        writer_qos.data_sharing().off();
        writer_ = publisher_->create_datawriter(topic_, writer_qos);
    }

    ~JoyPublisher() {
        publisher_->delete_datawriter(writer_);
        participant_->delete_publisher(publisher_);
        participant_->delete_topic(topic_);
        fastdds::DomainParticipantFactory::get_instance()->delete_participant(participant_);
    }

    void publish() {
        writer_->write(&joy_msg);
    }

private:
    fastdds::DomainParticipant *participant_;
    fastdds::Publisher *publisher_;
    fastdds::Topic *topic_;
    fastdds::DataWriter *writer_;
    fastdds::TypeSupport type_;
};

class ControlPublisher {
public:
    sensor_msgs::msg::Joy control_msg;

    ControlPublisher(uint32_t domain_id, const std::string &ns) : type_(
            new sensor_msgs::msg::JoyPubSubType()) {
        std::string topic_name = "rt/" + ns + (ns.empty() ? "" : "/") + "control";
        fastdds::TopicQos qos;
        qos.history().depth = 10;
        control_msg.header().frame_id() = "control";

        participant_ =
                fastdds::DomainParticipantFactory::get_instance()->create_participant(domain_id,
                                                                                      fastdds::PARTICIPANT_QOS_DEFAULT);
        type_.register_type(participant_);
        topic_ = participant_->create_topic(topic_name, type_.get_type_name(), qos);
        publisher_ = participant_->create_publisher(fastdds::PUBLISHER_QOS_DEFAULT);

        fastdds::DataWriterQos writer_qos = fastdds::DATAWRITER_QOS_DEFAULT;
        writer_qos.publish_mode().kind = fastdds::ASYNCHRONOUS_PUBLISH_MODE;
        writer_qos.endpoint().history_memory_policy = fastdds::PREALLOCATED_WITH_REALLOC_MEMORY_MODE;
        writer_qos.data_sharing().off();
        writer_ = publisher_->create_datawriter(topic_, writer_qos);
    }

    ~ControlPublisher() {
        publisher_->delete_datawriter(writer_);
        participant_->delete_publisher(publisher_);
        participant_->delete_topic(topic_);
        fastdds::DomainParticipantFactory::get_instance()->delete_participant(participant_);
    }

    void publish() {
        writer_->write(&control_msg);
    }


private:
    fastdds::DomainParticipant *participant_;
    fastdds::Publisher *publisher_;
    fastdds::Topic *topic_;
    fastdds::DataWriter *writer_;
    fastdds::TypeSupport type_;
};

class TouchPublisher {
public:
    geometry_msgs::msg::Point point_msg;

    TouchPublisher(uint32_t domain_id, const std::string &ns) : type_(
            new geometry_msgs::msg::PointPubSubType()) {
        std::string topic_name = "rt/" + ns + (ns.empty() ? "" : "/") + "touch";
        fastdds::TopicQos qos;
        qos.history().depth = 10;

        participant_ =
                fastdds::DomainParticipantFactory::get_instance()->create_participant(domain_id,
                                                                                      fastdds::PARTICIPANT_QOS_DEFAULT);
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
    fastdds::DomainParticipant *participant_;
    fastdds::Publisher *publisher_;
    fastdds::Topic *topic_;
    fastdds::DataWriter *writer_;
    fastdds::TypeSupport type_;
};

//MapSubscriber for Map Visualization
class MapListener : public fastdds::DataReaderListener {
public:
    MapListener(JNIEnv* e, jobject a, jmethodID m, int t) : env(e), activity(a), method(m), type(t) {
        // Validate inputs
        if (!e || !a || !m) {
            valid = false;
        } else {
            // Create a global reference to the activity to ensure it remains valid
            JavaVM* jvm;
            if (e->GetJavaVM(&jvm) == JNI_OK && jvm) {
                this->jvm = jvm;
                // Create a global reference to the activity
                this->activity = e->NewGlobalRef(a);
                valid = (this->activity != nullptr);
            } else {
                valid = false;
            }
        }
    }

    ~MapListener() {
        // Clean up the global reference if it exists
        if (valid && activity && env) {
            env->DeleteGlobalRef(activity);
            activity = nullptr;
        }
    }

    void on_data_available(fastdds::DataReader* reader) override {
        try {
            // Check if this listener is valid
            if (!valid || !reader) {
                return;
            }

            geometry_msgs::msg::Point32 point_msg;
            fastdds::SampleInfo info;

            ReturnCode_t ret = reader->take_next_sample(&point_msg, &info);
            if (ret == ReturnCode_t::RETCODE_OK && info.valid_data) {
                //Direct float 32-bit - no conversion needed
                float x = point_msg.x();
                float y = point_msg.y();

                // Get a fresh JNI environment for the callback thread
                JNIEnv* callback_env = nullptr;
                bool needDetach = false;

                // Check if we have a valid JVM pointer
                if (!jvm) {
                    return;
                }

                // Attach this thread to the JVM if needed
                jint res = jvm->GetEnv((void**)&callback_env, JNI_VERSION_1_6);
                if (res == JNI_EDETACHED) {
                    res = jvm->AttachCurrentThread(&callback_env, NULL);
                    needDetach = true;
                }

                if (res == JNI_OK && callback_env && activity && method) {
                    callback_env->CallVoidMethod(activity, method, type, x, y);

                    // Check for exceptions
                    if (callback_env->ExceptionCheck()) {
                        callback_env->ExceptionDescribe();
                        callback_env->ExceptionClear();
                    }
                }

                // Detach if needed
                if (needDetach && jvm) {
                    jvm->DetachCurrentThread();
                }
            }
        } catch (...) {
            // Just catch any exceptions to prevent crashes
        }
    }

private:
    JNIEnv* env;
    jobject activity;
    jmethodID method;
    int type;
    bool valid = true;
    JavaVM* jvm = nullptr;
};

class MapSubscriber {
public:
    MapSubscriber(uint32_t domain_id, const std::string &ns, JNIEnv* env, jobject activity) {
        try {
            // Store the JNI environment and create a global reference to the activity
            this->env = env;
            if (!activity) {
                throw std::runtime_error("Activity reference is null");
            }

            jclass cls = env->GetObjectClass(activity);
            if (!cls) {
                throw std::runtime_error("Failed to get activity class");
            }

            updatePositionMethod = env->GetMethodID(cls, "updatePosition", "(IFF)V");
            if (!updatePositionMethod) {
                throw std::runtime_error("Failed to find updatePosition method");
            }

            globalActivity = env->NewGlobalRef(activity);
            if (!globalActivity) {
                throw std::runtime_error("Failed to create global reference to activity");
            }

            // Create the DDS participant
            participant = fastdds::DomainParticipantFactory::get_instance()
                    ->create_participant(
                            domain_id, fastdds::PARTICIPANT_QOS_DEFAULT);
            if (!participant) {
                throw std::runtime_error("Failed to create DDS participant");
            }

            // Create the subscriber
            subscriber = participant->create_subscriber(fastdds::SUBSCRIBER_QOS_DEFAULT);
            if (!subscriber) {
                throw std::runtime_error("Failed to create subscriber");
            }

            // Register the Point32 type
            fastdds::TypeSupport type(new geometry_msgs::msg::Point32PubSubType());
            if (participant->register_type(type) != ReturnCode_t::RETCODE_OK) {
                throw std::runtime_error("Failed to register type");
            }

            // Create topics with fixed names (no ns or prefix)
            std::string topicRobot1Name = "/kd/local";
            std::string topicRobot2Name = "/local";
            std::string topicPredictName = "/kd/predict";

            // Create listeners before topics to avoid null pointer issues
            listenerRobot1 = new MapListener(env, globalActivity, updatePositionMethod, 0);
            listenerRobot2 = new MapListener(env, globalActivity, updatePositionMethod, 1);
            listenerPredict = new MapListener(env, globalActivity, updatePositionMethod, 2);

            // Configure reader QoS
            fastdds::DataReaderQos readerQos = fastdds::DATAREADER_QOS_DEFAULT;
            readerQos.reliability().kind = fastdds::BEST_EFFORT_RELIABILITY_QOS;
            readerQos.history().kind = fastdds::KEEP_LAST_HISTORY_QOS;
            readerQos.history().depth = 1;

            try {
                // Create topics with proper error checking - in a try block to handle any exceptions
                topicRobot1 = participant->create_topic(topicRobot1Name, "geometry::Point32",
                                                        fastdds::TOPIC_QOS_DEFAULT);
                if (!topicRobot1) {
                    throw std::runtime_error("Failed to create robot1 topic");
                }

                // Create data reader for robot1
                readerRobot1 = subscriber->create_datareader(topicRobot1, readerQos, listenerRobot1);
                if (!readerRobot1) {
                    throw std::runtime_error("Failed to create robot1 data reader");
                }
            } catch (const std::exception& e) {
                // Log error but continue with other topics
                // In a real app, you might want to log this error
            }

            try {
                topicRobot2 = participant->create_topic(topicRobot2Name, "geometry::Point32", fastdds::TOPIC_QOS_DEFAULT);
                if (!topicRobot2) {
                    throw std::runtime_error("Failed to create robot2 topic");
                }

                // Create data reader for robot2
                readerRobot2 = subscriber->create_datareader(topicRobot2, readerQos, listenerRobot2);
                if (!readerRobot2) {
                    throw std::runtime_error("Failed to create robot2 data reader");
                }
            } catch (const std::exception& e) {
                // Log error but continue with other topics
            }

            try {
                topicPredict = participant->create_topic(topicPredictName, "geometry::Point32", fastdds::TOPIC_QOS_DEFAULT);
                if (!topicPredict) {
                    throw std::runtime_error("Failed to create predict topic");
                }

                // Create data reader for predict
                readerPredict = subscriber->create_datareader(topicPredict, readerQos, listenerPredict);
                if (!readerPredict) {
                    throw std::runtime_error("Failed to create predict data reader");
                }
            } catch (const std::exception& e) {
                // Log error but continue with other topics
            }

        } catch (const std::exception& e) {
            cleanup();
            throw;
        } catch (...) {
            cleanup();
            throw std::runtime_error("Unknown error in MapSubscriber constructor");
        }
    }

    ~MapSubscriber() {
        cleanup();
    }

private:
    void cleanup() {
        if (subscriber) {
            if (readerRobot1) subscriber->delete_datareader(readerRobot1);
            if (readerRobot2) subscriber->delete_datareader(readerRobot2);
            if (readerPredict) subscriber->delete_datareader(readerPredict);
        }

        if (participant) {
            if (subscriber) participant->delete_subscriber(subscriber);
            if (topicRobot1) participant->delete_topic(topicRobot1);
            if (topicRobot2) participant->delete_topic(topicRobot2);
            if (topicPredict) participant->delete_topic(topicPredict);
            fastdds::DomainParticipantFactory::get_instance()->delete_participant(participant);
        }

        delete listenerRobot1;
        delete listenerRobot2;
        delete listenerPredict;

        if (env && globalActivity) {
            env->DeleteGlobalRef(globalActivity);
        }

        // Reset all pointers
        participant = nullptr;
        subscriber = nullptr;
        topicRobot1 = nullptr;
        topicRobot2 = nullptr;
        topicPredict = nullptr;
        readerRobot1 = nullptr;
        readerRobot2 = nullptr;
        readerPredict = nullptr;
        listenerRobot1 = nullptr;
        listenerRobot2 = nullptr;
        listenerPredict = nullptr;
        globalActivity = nullptr;
        updatePositionMethod = nullptr;
        env = nullptr;
    }

    fastdds::DomainParticipant* participant = nullptr;
    fastdds::Subscriber* subscriber = nullptr;
    fastdds::Topic* topicRobot1 = nullptr;
    fastdds::Topic* topicRobot2 = nullptr;
    fastdds::Topic* topicPredict = nullptr;
    fastdds::DataReader* readerRobot1 = nullptr;
    fastdds::DataReader* readerRobot2 = nullptr;
    fastdds::DataReader* readerPredict = nullptr;
    MapListener* listenerRobot1 = nullptr;
    MapListener* listenerRobot2 = nullptr;
    MapListener* listenerPredict = nullptr;
    JNIEnv* env = nullptr;
    jobject globalActivity = nullptr;
    jmethodID updatePositionMethod = nullptr;
};

// Global instances
JoyPublisher *joy_publisher1 = nullptr;
JoyPublisher *joy_publisher2 = nullptr;
JoyPublisher *joy_service_publisher = nullptr;
ControlPublisher *control_publisher = nullptr;
TouchPublisher *touch_publisher = nullptr;
MapSubscriber* mapSubscriber = nullptr;

extern "C"
JNIEXPORT void JNICALL
Java_jp_eyrin_rosjoydroid_MainActivity_createJoyPublisher(JNIEnv *env, jobject thiz, jint domain_id,
jstring ns) {
const char *ns_ = env->GetStringUTFChars(ns, nullptr);
joy_publisher1 = new JoyPublisher(domain_id, ns_);
env->ReleaseStringUTFChars(ns, ns_);
}

extern "C"
JNIEXPORT void JNICALL
Java_jp_eyrin_rosjoydroid_MainActivity_destroyJoyPublisher(JNIEnv *env, jobject thiz) {
delete joy_publisher1;
joy_publisher1 = nullptr;
}

extern "C"
JNIEXPORT void JNICALL
Java_jp_eyrin_rosjoydroid_MainActivity_publishJoy(JNIEnv *env, jobject thiz, jfloatArray axes,
jintArray buttons) {
timespec now;
clock_gettime(CLOCK_REALTIME, &now);
joy_publisher1->joy_msg.header().stamp().sec() = now.tv_sec;
joy_publisher1->joy_msg.header().stamp().nanosec() = now.tv_nsec;

joy_publisher1->joy_msg.axes().resize(env->GetArrayLength(axes));
joy_publisher1->joy_msg.buttons().resize(env->GetArrayLength(buttons));
env->GetFloatArrayRegion(axes, 0, joy_publisher1->joy_msg.axes().size(),
        joy_publisher1->joy_msg.axes().data());
env->GetIntArrayRegion(buttons, 0, joy_publisher1->joy_msg.buttons().size(),
        joy_publisher1->joy_msg.buttons().data());

joy_publisher1->publish();
}


extern "C"
JNIEXPORT void JNICALL
Java_jp_eyrin_rosjoydroid_TouchScreenActivity_createTouchPublisher(JNIEnv *env, jobject thiz, jint domain_id,
jstring ns) {
const char *ns_ = env->GetStringUTFChars(ns, nullptr);
touch_publisher = new TouchPublisher(domain_id, ns_);
env->ReleaseStringUTFChars(ns, ns_);
}

extern "C"
JNIEXPORT void JNICALL
Java_jp_eyrin_rosjoydroid_TouchScreenActivity_destroyTouchPublisher(JNIEnv *env, jobject thiz) {
delete touch_publisher;
touch_publisher = nullptr;
}
extern "C"
JNIEXPORT void JNICALL
Java_jp_eyrin_rosjoydroid_TouchScreenActivity_publishTouch(JNIEnv *env, jobject thiz, jfloat x, jfloat y, jfloat z) {
timespec now;
clock_gettime(CLOCK_REALTIME, &now);

touch_publisher->point_msg.x() = x;
touch_publisher->point_msg.y() = y;
touch_publisher->point_msg.z() = z;

touch_publisher->publish();
}
extern "C"
JNIEXPORT void JNICALL
Java_jp_eyrin_rosjoydroid_TouchScreenActivity_createJoyPublisher(JNIEnv *env, jobject thiz,
        jint domain_id, jstring ns) {
const char *ns_ = env->GetStringUTFChars(ns, nullptr);
joy_publisher2 = new JoyPublisher(domain_id, ns_);
env->ReleaseStringUTFChars(ns, ns_);
}
extern "C"
JNIEXPORT void JNICALL
Java_jp_eyrin_rosjoydroid_TouchScreenActivity_destroyJoyPublisher(JNIEnv *env, jobject thiz) {
delete joy_publisher2;
joy_publisher2 = nullptr;
}
extern "C"
JNIEXPORT void JNICALL
Java_jp_eyrin_rosjoydroid_TouchScreenActivity_publishJoy(JNIEnv *env, jobject thiz,
        jfloatArray axes, jintArray buttons) {
timespec now;
clock_gettime(CLOCK_REALTIME, &now);
joy_publisher2->joy_msg.header().stamp().sec() = now.tv_sec;
joy_publisher2->joy_msg.header().stamp().nanosec() = now.tv_nsec;

joy_publisher2->joy_msg.axes().resize(env->GetArrayLength(axes));
joy_publisher2->joy_msg.buttons().resize(env->GetArrayLength(buttons));
env->GetFloatArrayRegion(axes, 0, joy_publisher2->joy_msg.axes().size(),
        joy_publisher2->joy_msg.axes().data());
env->GetIntArrayRegion(buttons, 0, joy_publisher2->joy_msg.buttons().size(),
        joy_publisher2->joy_msg.buttons().data());

joy_publisher2->publish();
}


extern "C"
JNIEXPORT void JNICALL
Java_jp_eyrin_rosjoydroid_ControlPanelActivity_createControlPublisher(JNIEnv *env, jobject thiz,
        jint domain_id, jstring ns) {
const char *ns_ = env->GetStringUTFChars(ns, nullptr);
control_publisher = new ControlPublisher(domain_id, ns_);
env->ReleaseStringUTFChars(ns, ns_);
}

extern "C"
JNIEXPORT void JNICALL
Java_jp_eyrin_rosjoydroid_ControlPanelActivity_destroyControlPublisher(JNIEnv *env, jobject thiz) {
delete control_publisher;
control_publisher = nullptr;
}

extern "C"
JNIEXPORT void JNICALL
Java_jp_eyrin_rosjoydroid_ControlPanelActivity_publishControl(JNIEnv *env, jobject thiz,
        jfloatArray axes, jintArray buttons) {
timespec now;
clock_gettime(CLOCK_REALTIME, &now);
control_publisher->control_msg.header().stamp().sec() = now.tv_sec;
control_publisher->control_msg.header().stamp().nanosec() = now.tv_nsec;

control_publisher->control_msg.axes().resize(env->GetArrayLength(axes));
control_publisher->control_msg.buttons().resize(env->GetArrayLength(buttons));
env->GetFloatArrayRegion(axes, 0, control_publisher->control_msg.axes().size(),
        control_publisher->control_msg.axes().data());
env->GetIntArrayRegion(buttons, 0, control_publisher->control_msg.buttons().size(),
        control_publisher->control_msg.buttons().data());

control_publisher->publish();
}


extern "C"
JNIEXPORT void JNICALL
Java_jp_eyrin_rosjoydroid_JoyPublisherService_createJoyPublisher(JNIEnv *env, jobject thiz,
        jint domain_id, jstring ns) {
const char *ns_ = env->GetStringUTFChars(ns, nullptr);
joy_service_publisher = new JoyPublisher(domain_id, ns_);
env->ReleaseStringUTFChars(ns, ns_);
}
extern "C"
JNIEXPORT void JNICALL
Java_jp_eyrin_rosjoydroid_JoyPublisherService_destroyJoyPublisher(JNIEnv *env, jobject thiz) {
delete joy_service_publisher;
joy_service_publisher = nullptr;
}
extern "C"
JNIEXPORT void JNICALL
Java_jp_eyrin_rosjoydroid_JoyPublisherService_publishJoy(JNIEnv *env, jobject thiz,
        jfloatArray axes, jintArray buttons) {
timespec now;
clock_gettime(CLOCK_REALTIME, &now);
joy_service_publisher->joy_msg.header().stamp().sec() = now.tv_sec;
joy_service_publisher->joy_msg.header().stamp().nanosec() = now.tv_nsec;

joy_service_publisher->joy_msg.axes().resize(env->GetArrayLength(axes));
joy_service_publisher->joy_msg.buttons().resize(env->GetArrayLength(buttons));
env->GetFloatArrayRegion(axes, 0, joy_service_publisher->joy_msg.axes().size(),
        joy_service_publisher->joy_msg.axes().data());
env->GetIntArrayRegion(buttons, 0, joy_service_publisher->joy_msg.buttons().size(),
        joy_service_publisher->joy_msg.buttons().data());

joy_service_publisher->publish();
}
//extern "C"
//JNIEXPORT void JNICALL
//Java_jp_eyrin_rosjoydroid_MainActivity_createJoyPublisher(JNIEnv *env, jobject thiz, jint domain_id,
//                                                          jstring ns) {
//    // TODO: implement createJoyPublisher()
//}

// JNI for MapVisualizeActivity
extern "C" JNIEXPORT void JNICALL
Java_jp_eyrin_rosjoydroid_MapVisualizeActivity_initMapSubscriber(JNIEnv* env, jobject obj, jint domainId) {
    try {
        // Clean up existing subscriber if any
        if (mapSubscriber) {
            delete mapSubscriber;
            mapSubscriber = nullptr;
        }

        // Create the new subscriber with fixed topic names
        mapSubscriber = new MapSubscriber(static_cast<uint32_t>(domainId), "", env, obj);

        // Call a method to indicate successful initialization
        jclass cls = env->GetObjectClass(obj);
        jmethodID methodId = env->GetMethodID(cls, "updatePosition", "(IFF)V");
        if (methodId) {
            // Type -1 means "initialization success"
            env->CallVoidMethod(obj, methodId, -1, 0.0f, 0.0f);
        }

    } catch (const std::exception& e) {
        // Try to send an error notification to Java
        try {
            jclass cls = env->GetObjectClass(obj);
            jmethodID methodId = env->GetMethodID(cls, "updatePosition", "(IFF)V");
            if (methodId) {
                env->CallVoidMethod(obj, methodId, -3, 0.0f, 0.0f);
            }
        } catch (...) {
            // Ignore errors in error handling
        }

        // Throw the exception to Java
        jclass exceptionClass = env->FindClass("java/lang/RuntimeException");
        env->ThrowNew(exceptionClass, e.what());
    } catch (...) {
        try {
            jclass cls = env->GetObjectClass(obj);
            jmethodID methodId = env->GetMethodID(cls, "updatePosition", "(IFF)V");
            if (methodId) {
                env->CallVoidMethod(obj, methodId, -3, 0.0f, 0.0f);
            }
        } catch (...) {
            // Ignore errors
        }

        jclass exceptionClass = env->FindClass("java/lang/RuntimeException");
        env->ThrowNew(exceptionClass, "Unknown native error occurred");
    }
}

extern "C" JNIEXPORT void JNICALL
Java_jp_eyrin_rosjoydroid_MapVisualizeActivity_shutdownMapSubscriber(JNIEnv* env, jobject obj) {
try {
    if (mapSubscriber) {
    delete mapSubscriber;
    mapSubscriber = nullptr;
    }
} catch (const std::exception& e) {
        jclass exceptionClass = env->FindClass("java/lang/RuntimeException");
        env->ThrowNew(exceptionClass, e.what());
    } catch (...) {
        jclass exceptionClass = env->FindClass("java/lang/RuntimeException");
        env->ThrowNew(exceptionClass, "Unknown native error occurred during shutdown");
    }
}