#include <Arduino.h>
#include <Adafruit_Sensor.h>
#include <DHT.h>


#define DHTPIN 4     
#define DHTTYPE DHT11   

DHT dht(DHTPIN, DHTTYPE);

void setup() {
  Serial.begin(9600);
  Serial.println("Khoi tao DHT11...");
  
  dht.begin(); 
}

void loop() {
  delay(2000); 

  float h = dht.readHumidity();
  float t = dht.readTemperature();

  
  if (isnan(h) || isnan(t)) {
    Serial.println("Loi: Khong doc duoc cam bien DHT11!");
    return;
  }

  Serial.print("Do am: ");
  Serial.print(h);
  Serial.print("%  |  ");
  Serial.print("Nhiet do: ");
  Serial.print(t);
  Serial.println("°C");
}