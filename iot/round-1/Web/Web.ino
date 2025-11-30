#include<WiFi.h>
#include<WebServer.h>

const char* ssid="*****";//用*代表名称和密码
const char* password="*******";
const int ledPin=12;

WebServer server(80);

void handleRoot(){
  String HTML="<!DOCTPYE html>\
  <html>\
  <head><meta charset='utf-8'></head>\
  <body>\
  你好，我的朋友！\
  <script>var xhttp=new XMLHttpRequest();\
          function sw(arg){\
            xhttp.open('GET','/sw?led='+arg,true);\
            xhttp.send();}\
  </script>\
  <button onmousedown=sw('on')>开灯</button>\
  <button onmousedown=sw('off')>关灯</button>\
  </body>\
  </html>";
  server.send(200,"text/html",HTML);
}

void setup() {
  // put your setup code here, to run once:
  Serial.begin(115200);
  pinMode(ledPin,OUTPUT);
  WiFi.mode(WIFI_STA);
  WiFi.begin(ssid,password);
  while(WiFi.status()!=WL_CONNECTED){
    delay(500);
    Serial.print(".");
  }
  Serial.println("连接成功");
  Serial.print("IP 地址");
  Serial.println(WiFi.localIP());
  server.on("/",handleRoot);
  server.on("/sw",ledSw);
  server.begin();
}
void ledSw(){
  String state=server.arg("led");
  if(state=="on"){
    digitalWrite(ledPin,HIGH);
  }else if(state=="off"){
    digitalWrite(ledPin,LOW);
  }
  server.send(200,"text/html","LED IS <b>"+state+"<b>.");
}
void loop() {
  // put your main code here, to run repeatedly:
  server.handleClient();
}
