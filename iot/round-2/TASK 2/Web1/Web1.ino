#include<WiFi.h>
#include<WebServer.h>
#include<DHT.h>

#define DHTPIN 2
#define DHTTYPE DHT11

typedef struct{
  unsigned long read=0;
  unsigned long printdata=0;
}PreviousMillis;

const char* ssid="*****";//用*代表名称和密码，请见谅
const char* password="******";
const int ledPin=12;
PreviousMillis previousMillis={0,0};

WebServer server(80);

DHT dht(DHTPIN, DHTTYPE);

void handleRoot(){
  String HTML="<!DOCTYPE html>\
  <html>\
  <head><meta charset='utf-8'></head>\
  <body>\
  控制LED开关\
  <form action='/ledon' method='post'>\
    <input type='submit' value='开灯'>\
  </form>\
  <form action='/ledoff' method='post'>\
    <input type='submit' value='关灯'>\
  </form>\
  </body>\
  </html>";
  server.send(200,"text/html",HTML);
}

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(ledPin,OUTPUT);
  WiFi.mode(WIFI_STA);
  WiFi.begin(ssid,password);
  unsigned long previous_Millis=millis();
  while(WiFi.status()!=WL_CONNECTED){
    unsigned long current_Millis=millis();
    if(current_Millis-previous_Millis>=500){
      Serial.print(".");
      previous_Millis=current_Millis;
    }
  }
  Serial.println("连接成功");
  Serial.print("IP 地址");
  Serial.println(WiFi.localIP());
  server.on("/",handleRoot);
  server.on("/ledon",ledOn);
  server.on("/ledoff",ledOff);
  server.begin();
}
void ledOn(){
  digitalWrite(ledPin,HIGH);
  server.sendHeader("Location","/");
  server.send(303);
}
void ledOff(){
  digitalWrite(ledPin,LOW);
  server.sendHeader("Location","/");
  server.send(303);
}

void loop() {
  // put your main code here, to run repeatedly:
  server.handleClient();
  unsigned long currentMillis=millis();
  float h,t;
  if(currentMillis-previousMillis.read>=2000){
      h=dht.readHumidity();
      t=dht.readTemperature();
      previousMillis.read=currentMillis;
  }
  if(currentMillis-previousMillis.printdata>=5000){
      Serial.printf("湿度：%.2f\n",h);
      Serial.printf("温度（单位℃）：%.2f\n",t); 
      previousMillis.printdata=currentMillis;
  }
}
