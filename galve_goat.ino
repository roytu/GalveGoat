#include <WiFi.h>
#include <HTTPClient.h>

const char* ssid = "<YOUR_WIFI_SSID>";
const char* password = "<YOUR_WIFI_PASSWORD>";
const char* url = "https://en.wikipedia.org/w/api.php?action=query&prop=revisions&rvprop=content&rvslots=main&titles=G%C3%A4vle_goat&format=json&origin=*";

const int RELAY_PIN = A2;

void setupWifi() {
  // Set up wifi
  Serial.begin(115200);
  delay(1000);

  WiFi.mode(WIFI_STA);
  WiFi.begin(ssid, password);
  while (WiFi.status() != WL_CONNECTED) {
    Serial.println("Attempting to connect...");
    delay(1000);
  }
  Serial.println("Connected to wifi");
}

bool hasGoatBurned() {
  String THIS_YEAR_REGEX = "| 2026\\n| 24-hour guards on site, double fence, 24-hour public webcam stream.\\n| colspan=\\\"2\\\"";
  String STILL_STANDING = "{{pending|Still standing}}";
  String FIRE = "{{no|Fire}}";
  
  HTTPClient http;
  http.begin(url);
  int status_code = http.GET();
  Serial.printf("Status: %d\n", status_code);
  if (status_code == HTTP_CODE_OK) {
    String resp = http.getString();

    // Parse the status of the goat this year
    int i = resp.indexOf(THIS_YEAR_REGEX);
    if (i < 0) {
      Serial.println("Can't find regex! Exiting");
      return false;
    }

    i += THIS_YEAR_REGEX.length() + 1;
    int j = resp.indexOf("\\n|", i);
    String goat_status = resp.substring(i, j);
    Serial.println(goat_status);

    if (goat_status == STILL_STANDING) {
      Serial.println("Still standing!");
      return false;
    }
    if (goat_status == FIRE) {
      Serial.println("FIRE");
      return true;
    }
  }
  // Return false as failsafe
  return false;
}

void setup() {
  pinMode(RELAY_PIN, OUTPUT);
  //setupWifi();
}

void goatLoop() {
  if (hasGoatBurned()) {
    digitalWrite(RELAY_PIN, HIGH);
  } else {
    digitalWrite(RELAY_PIN, LOW);
  }
  delay(10 * 1000);
}

void testLoop() {
  delay(1000);
  digitalWrite(RELAY_PIN, HIGH);
}

void loop() {
  goatLoop();
  //testLoop();
}
