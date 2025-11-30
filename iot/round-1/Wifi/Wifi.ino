#include <WiFi.h>

const char* ssid = "********";//用*代表名称和密码，请见谅    
const char* password = "********"; 

void setup() {
  Serial.begin(115200); 
  delay(1000);

  Serial.print("正在连接WiFi: ");
  Serial.println(ssid);
  WiFi.begin(ssid, password); 

  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }

  Serial.println("连接成功");
  Serial.print("IP 地址");
  Serial.println(WiFi.localIP()); 
}

void loop() {
  
}