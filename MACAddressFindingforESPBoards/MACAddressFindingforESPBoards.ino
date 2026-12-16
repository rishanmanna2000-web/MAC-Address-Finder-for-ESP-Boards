#include <WiFi.h>
void setup(){
  Serial.begin(115200);
  delay(1000);
  WiFi.mode(WIFI_MODE_STA);
  Serial.print("\n🎯 MASTER MAC ADDRESS: ");
  Serial.println(WiFi.macAddress());
}
void loop(){}