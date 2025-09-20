// Example testing sketch for various DHT humidity/temperature sensors
// Written by ladyada, public domain

// REQUIRES the following Arduino libraries:
// - DHT Sensor Library: https://github.com/adafruit/DHT-sensor-library
// - Adafruit Unified Sensor Lib: https://github.com/adafruit/Adafruit_Sensor
#define BLYNK_PRINT Serial
//#define BLYNK_TEMPLATE_ID   "YourTemplateID"
#define BLYNK_TEMPLATE_ID "TMPL3GjUwgQZ6"
#define BLYNK_TEMPLATE_NAME "DHT 11 07 03 25"
#define BLYNK_AUTH_TOKEN "i_Jvpacs2mJfz-zrQYJHPOwjW12Ve4dS"
#include <SPI.h>
#include <WiFi.h>
#include <BlynkSimpleEnergiaWiFi.h>

char auth[] =  BLYNK_AUTH_TOKEN;
char ssid[] = "Aman";
char pass[] = "00000000";

#include "DHT.h"

#define DHTPIN 2     // Digital pin connected to the DHT sensor
// Feather HUZZAH ESP8266 note: use pins 3, 4, 5, 12, 13 or 14 --
// Pin 15 can work but DHT must be disconnected during program upload.

// Uncomment whatever type you're using!
#define DHTTYPE DHT11   // DHT 11
//#define DHTTYPE DHT22   // DHT 22  (AM2302), AM2321
//#define DHTTYPE DHT21   // DHT 21 (AM2301)

// Connect pin 1 (on the left) of the sensor to +5V
// NOTE: If using a board with 3.3V logic like an Arduino Due connect pin 1
// to 3.3V instead of 5V!
// Connect pin 2 of the sensor to whatever your DHTPIN is
// Connect pin 3 (on the right) of the sensor to GROUND (if your sensor has 3 pins)
// Connect pin 4 (on the right) of the sensor to GROUND and leave the pin 3 EMPTY (if your sensor has 4 pins)
// Connect a 10K resistor from pin 2 (data) to pin 1 (power) of the sensor

// Initialize DHT sensor.
// Note that older versions of this library took an optional third parameter to
// tweak the timings for faster processors.  This parameter is no longer needed
// as the current DHT reading algorithm adjusts itself to work on faster procs.
DHT dht(DHTPIN, DHTTYPE);

void setup() {
  Serial.begin(9600);
  Serial.println(F("DHTxx test!"));
  dht.begin();
   Blynk.begin(auth, ssid, pass);
   pinMode(pin,OUTPUT);
   pinMode(pin,OUTPUT);
   pinMode(pin,OUTPUT);
   pinMode(pin,OUTPUT);
}

void loop() {
  // Wait a few seconds between measurements.
  delay(1000);

  // Reading temperature or humidity takes about 250 milliseconds!
  // Sensor readings may also be up to 2 seconds 'old' (its a very slow sensor)
  float h = dht.readHumidity();
  // Read temperature as Celsius (the default)
  float t = dht.readTemperature();
  // Read temperature as Fahrenheit (isFahrenheit = true)

  // Check if any reads failed and exit early (to try again).
  if (isnan(h) || isnan(t)) {
    Serial.println(F("Failed to read from DHT sensor!"));
    return;
  }



  Serial.print(F("Humidity: "));
  Serial.print(h);
  Serial.print(F("%  Temperature: "));
  Serial.print(t);
  Serial.print(F("°C "));
  Blynk.virtualWrite(V19,t);
  Blynk.virtualWrite(V1,h);
  Blynk.run();
  if (t>24)
  {
  digitalWrite(pin,1); 
  delay(1000);
  digitalWrite(pin,0);
  delay(1000);
  
  int time(1000);
  }
  else
   digitalWrite(pin,0);
  
  if(t>10)
  {
   digitalWrite(pin,HIGH);
    digitalWrite(pin,LOW);

  analogWrite(pin,value);
  }
  else
  {
  digitalWrite(pin,LOW);
      digitalWrite(pin,HIGH);
  analogWrite(pin,value);
  }

}
