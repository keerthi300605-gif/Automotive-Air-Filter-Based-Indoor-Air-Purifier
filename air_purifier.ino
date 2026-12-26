/*
  Automotive Air Filter-Based Indoor Air Purifier
  Recreated starter sketch based on the project description.

  Hardware:
    - Arduino UNO
    - MQ135 analogue output -> A0
    - DHT11 data           -> D2

  IMPORTANT:
    This is not confirmed to be the team's original source code.
    MQ135 output below is a raw analogue reading, not calibrated
    CO2 ppm or an official AQI value.
*/

#include <DHT.h>

#define DHTPIN 2
#define DHTTYPE DHT11
#define MQ135_PIN A0

DHT dht(DHTPIN, DHTTYPE);

void setup() {
  Serial.begin(9600);
  dht.begin();

  delay(2000);

  // Header labels are useful in the Serial Monitor.
  Serial.println("GasRaw,TemperatureC,HumidityPercent");
}

void loop() {
  int gasRaw = analogRead(MQ135_PIN);
  float temperatureC = dht.readTemperature();
  float humidityPercent = dht.readHumidity();

  if (isnan(temperatureC) || isnan(humidityPercent)) {
    Serial.println("DHT11 read error");
    delay(2000);
    return;
  }

  // Tab-separated labelled values work with Arduino Serial Plotter.
  Serial.print("GasRaw:");
  Serial.print(gasRaw);
  Serial.print("\tTemperatureC:");
  Serial.print(temperatureC);
  Serial.print("\tHumidityPercent:");
  Serial.println(humidityPercent);

  delay(2000);
}
