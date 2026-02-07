#include <WiFi.h>
#include <WiFiClientSecure.h>
#include <UniversalTelegramBot.h>

#define TRIG 5
#define ECHO 18
#define BUZZER 23

const char* ssid = "Nothing 2a";
const char* password = "Anubhav12";

#define BOTtoken "7776603114:AAGOaU1QG-GdSocAXDvuEYCjw8gUsVHvTYI"
#define CHAT_ID "5046392077"

WiFiClientSecure client;
UniversalTelegramBot bot(BOTtoken, client);

long duration;
float distance;
bool alertSent = false;

void setup() {
  Serial.begin(115200);

  pinMode(TRIG, OUTPUT);
  pinMode(ECHO, INPUT);
  pinMode(BUZZER, OUTPUT);

  WiFi.begin(ssid, password);
  Serial.print("Connecting to WiFi");

  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }

  Serial.println("\nConnected!");
  client.setInsecure();
}

void loop() {

  digitalWrite(TRIG, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG, LOW);

  duration = pulseIn(ECHO, HIGH);
  distance = duration * 0.034 / 2;

  Serial.println(distance);

  if(distance < 100 && distance > 0) {
    digitalWrite(BUZZER, HIGH);

    if(!alertSent) {
      bot.sendMessage(CHAT_ID, "⚠ Motion detected in room!", "");
      alertSent = true;
    }
  }
  else {
    digitalWrite(BUZZER, LOW);
    alertSent = false;
  }

  delay(500);
}



