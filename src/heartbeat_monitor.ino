#include <ESP8266WiFi.h>
#include <ThingSpeak.h>
WiFiClient client;

// Sensor and LED setup
const int sensorPin = A0;
int sensorValue;
int count = 0;
unsigned long starttime = 0;
int heartrate = 0;
boolean counted = false;
const char* ssid = "Your WiFi Name";
const char* password = "Passwd";
long myChannelNumber = YourChannelNumber;
const char myWriteAPIKey[] = "APIKey";
#define LED_PIN D8
void setup() {
pinMode(LED_PIN, OUTPUT);
digitalWrite(LED_PIN, LOW);
Serial.begin(115200);
delay(2000);

// Scan for available WiFi networks
Serial.println("Scanning for WiFi networks...");
int n = WiFi.scanNetworks();
if (n == 0) {
Serial.println("No networks found.");
} else {
for (int i = 0; i < n; ++i) {
Serial.print(i + 1);
Serial.print(": ");
Serial.println(WiFi.SSID(i));
}
}

// Start WiFi connection
Serial.println("\nConnecting to WiFi...");
WiFi.begin(ssid, password);
unsigned long startAttemptTime = millis();
while (WiFi.status() != WL_CONNECTED && millis() - startAttemptTime < 10000) {
Serial.print(".");
delay(500);
}
Serial.println();
int status = WiFi.status();
Serial.print("Final WiFi status code: ");
Serial.println(status);
if (status == WL_CONNECTED) {
Serial.println("WiFi connected!");
Serial.print("IP Address: ");
Serial.println(WiFi.localIP());
ThingSpeak.begin(client);
} else {
Serial.println("WiFi failed. Please check hotspot name/password.");
}
}

void loop() {
if (WiFi.status() != WL_CONNECTED) {
Serial.println("Skipping measurement — not connected to WiFi.");
delay(15000);
return;
}
starttime = millis();
count = 0;
counted = false;
int maxSignal = 0;
Serial.println("Reading pulse sensor...");
while (millis() < starttime + 20000) {
sensorValue = analogRead(sensorPin);
if (sensorValue > maxSignal) {
maxSignal = sensorValue;
}
delay(50);
if ((sensorValue >= 590 && sensorValue <= 680) && !counted) {
count++;
digitalWrite(LED_PIN, HIGH);
delay(10);
digitalWrite(LED_PIN, LOW);
counted = true;
} else if (sensorValue < 590) {
counted = false;
digitalWrite(LED_PIN, LOW);
}
}

heartrate = count * 3;
Serial.print("Pulse Count in 20 sec: ");
Serial.println(count);
Serial.print("Heart Rate (BPM): ");
Serial.println(heartrate);
Serial.print("Max Signal Value: ");
Serial.println(maxSignal);
if (heartrate >= 40 && heartrate <= 180) {
ThingSpeak.setField(1, heartrate);
ThingSpeak.setField(2, maxSignal);
int status = ThingSpeak.writeFields(myChannelNumber, myWriteAPIKey);
if (status == 200) {
Serial.println("Data sent to ThingSpeak successfully.");
} else {
Serial.print("ThingSpeak update failed. HTTP error code: ");
Serial.println(status);
}
} else {
Serial.println("Invalid BPM — data not sent.");
}

delay(15000);
}