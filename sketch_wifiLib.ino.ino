#include <WiFi.h>

  const char* ssid = "Gustavo L";
  const char* passwd = "24012170g";

void setup() {
  // put your setup code here, to run once:
  Serial.begin(115200);

  Serial.println("Conectando no Wi-Fi declarado nas variáveis");

  WiFi.begin(ssid, passwd);

  while (WiFi.status() != WL_CONNECTED){
    delay(1000);
    Serial.print(".");
  }

  Serial.println("");
   Serial.println("Conectado!");
   Serial.print("Endereço IP atribuído: ");
   Serial.println(WiFi.localIP());

}

void loop() {
  // put your main code here, to run repeatedly:
}
