
#include <DHT.h>  // Include the DHT sensor library


// Arduino digital pin connected to the DHT11 DATA pin
#define DHTPIN 6

// Specify which DHT sensor we are using
#define DHTTYPE DHT11

// Create a DHT object named 'dht'
// It will communicate with the sensor using pin 6
DHT dht(DHTPIN, DHTTYPE);


void setup() {

  Serial.begin(9600);

  // Initialize the DHT11 sensor
  // This prepares the sensor for communication
  dht.begin();
}


void loop() {

  float humidity = dht.readHumidity();
  float temperature = dht.readTemperature();

  if (isnan(humidity) || isnan(temperature)) {
    Serial.println("Failed to read from DHT sensor!");
    return;
  }

  Serial.print("Humidity: ");
  Serial.print(humidity);
  Serial.print(" %  ");


  Serial.print("Temperature: ");
  Serial.print(temperature);
  Serial.println(" °C");

  delay(2000);
}
