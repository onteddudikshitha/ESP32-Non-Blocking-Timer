#include "DHT.h"

#define DHTPIN 15
#define DHTTYPE DHT22

#define TEMP_LED 18
#define STATUS_LED 2

DHT dht(DHTPIN, DHTTYPE);

unsigned long previousSensorTime = 0;
unsigned long previousBlinkTime = 0;

const unsigned long sensorInterval = 2000;
const unsigned long blinkInterval = 500;

bool ledState = LOW;

void setup()
{
  Serial.begin(115200);

  dht.begin();

  pinMode(TEMP_LED, OUTPUT);
  pinMode(STATUS_LED, OUTPUT);

  digitalWrite(TEMP_LED, LOW);
  digitalWrite(STATUS_LED, LOW);
}

void loop()
{
  unsigned long currentTime = millis();

  // Task 1: Read temperature every 2 seconds
  if (currentTime - previousSensorTime >= sensorInterval)
  {
    previousSensorTime = currentTime;

    float temperature = dht.readTemperature();

    if (!isnan(temperature))
    {
      Serial.print("Temperature: ");
      Serial.print(temperature);
      Serial.println(" C");

      if (temperature < 20)
      {
        digitalWrite(TEMP_LED, HIGH);
      }
      else
      {
        digitalWrite(TEMP_LED, LOW);
      }
    }
    else
    {
      Serial.println("DHT22 reading failed");
    }
  }

  // Task 2: Blink status LED every 500 milliseconds
  if (currentTime - previousBlinkTime >= blinkInterval)
  {
    previousBlinkTime = currentTime;

    ledState = !ledState;

    digitalWrite(STATUS_LED, ledState);

    Serial.print("Status LED: ");
    Serial.println(ledState ? "ON" : "OFF");
  }
}
