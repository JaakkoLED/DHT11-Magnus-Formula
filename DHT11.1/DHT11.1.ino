#include <dht11.h>
#define DHT11PIN 4

dht11 DHT11;


float DEVPOINT(float temp, float humidity)
{
  float a = 17.27;
  float b = 237.7;
  
  float alpha = ((a * temp) / (b + temp)) + log(humidity/100.0);
  float dewPoint = (b * alpha) / (a - alpha);
  
  return dewPoint;
}

void setup()
{
  Serial.begin(9600);
}

void loop()
{
  int chk = DHT11.read(DHT11PIN);

  float temp = DHT11.temperature;
  float humidity = DHT11.humidity;
  float dewPoint = DEVPOINT(temp, humidity);
    
  Serial.print("Tempature: ");
  Serial.println(temp, 1);

  Serial.print("Humidity: ");
  Serial.println(humidity, 1);

  Serial.print("Dew point: ");
  Serial.println(dewPoint, 1);

  Serial.println();
  
  delay(5000); 
}