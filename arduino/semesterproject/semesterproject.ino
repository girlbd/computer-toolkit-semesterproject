#include <DHT.h>

// Draaiknop en led
const int potentiometer = A0;
const int LED = 3;

// DHT11-sensor
#define DHTPIN 2
#define DHTTYPE DHT11

DHT dht(DHTPIN, DHTTYPE);

void setup()
{
  pinMode(potentiometer, INPUT);
  pinMode(LED, OUTPUT);

  Serial.begin(9600);
  dht.begin();
}

void loop()
{
  // Lees de draaiknop: waarde van 0 tot 1023
  int potVal = analogRead(potentiometer);

  // Zet de waarde om naar 0 tot 255 voor de led
  int LEDVal = map(potVal, 0, 1023, 0, 255);
  analogWrite(LED, LEDVal);

  // Lees temperatuur en luchtvochtigheid
  float temperatuur = dht.readTemperature();
  float vochtigheid = dht.readHumidity();

  if (isnan(temperatuur) || isnan(vochtigheid))
  {
    Serial.println("Geen meting van de DHT11");
  }
  else
  {
    Serial.print("Temperatuur: ");
    Serial.print(temperatuur);
    Serial.print(" C | Luchtvochtigheid: ");
    Serial.print(vochtigheid);
    Serial.print(" % | Draaiknop: ");
    Serial.print(potVal);
    Serial.print(" | Led: ");
    Serial.println(LEDVal);
  }

  delay(2000);
}
