package sy.com.example.roboconapp

import android.content.Context
import android.os.Bundle
import androidx.activity.ComponentActivity
import androidx.activity.compose.setContent
import androidx.activity.enableEdgeToEdge
import androidx.compose.foundation.layout.Arrangement
import androidx.compose.foundation.layout.Column
import androidx.compose.foundation.layout.fillMaxSize
import androidx.compose.foundation.layout.padding
import androidx.compose.foundation.layout.width
import androidx.compose.foundation.text.KeyboardOptions
import androidx.compose.material3.MaterialTheme
import androidx.compose.material3.OutlinedTextField
import androidx.compose.material3.Scaffold
import androidx.compose.material3.Surface
import androidx.compose.material3.Text
import androidx.compose.runtime.Composable
import androidx.compose.runtime.remember
import androidx.compose.ui.Alignment
import androidx.compose.ui.Modifier
import androidx.compose.ui.text.input.KeyboardType
import androidx.compose.ui.tooling.preview.Preview
import androidx.compose.ui.unit.dp
import androidx.compose.ui.unit.sp
import sy.com.example.roboconapp.ui.theme.ROBOCONAppTheme

class MainActivity : ComponentActivity() {
    override fun onCreate(savedInstanceState: Bundle?) {
        super.onCreate(savedInstanceState)

        val prefs = getPreferences(Context.MODE_PRIVATE)

        enableEdgeToEdge()
        setContent {
            var domainId by remember { prefs.mutableStateOf("domainId", 0) }
            var ns by remember { prefs.mutableStateOf("ns", "") }

            ROBOCONAppTheme {
                Surface(
                    modifier = Modifier.fillMaxSize(),
                    color = MaterialTheme.colorScheme.background
                ) {  }

                }
            }
        }
    }

@Composable
fun MainPage(){
    Column (
        horizontalAlignment = Alignment.CenterHorizontally,
        verticalArrangement = Arrangement.spacedBy(10.dp, alignment = Alignment.CenterVertically)
    ){
        Text(
            text = "UTMRBC MAP VISUALIZE",
            fontSize = 32.sp
        )
        OutlinedTextField(
            modifier = Modifier.width(400.dp),
            value = ns,
            onValueChange = { ns = it },
            label = { Text("Namespace") },
            keyboardOptions = KeyboardOptions(keyboardType = KeyboardType.Password),
            singleLine = true,
        )
        OutlinedTextField(
            modifier = Modifier.width(400.dp),
            value = domainId.toString(),

        )
    }
}


