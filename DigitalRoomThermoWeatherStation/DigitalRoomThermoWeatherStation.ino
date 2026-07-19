#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include <DHT.h>

// Direct connections for ESP32 layout
#define DHTPIN 4          // DHT11 Data connected to GPIO 4 (D4)
#define DHTTYPE DHT11     

DHT dht(DHTPIN, DHTTYPE);

// Initialize the LCD display. 0x27 is the standard I2C hex address.
LiquidCrystal_I2C lcd(0x27, 16, 2); 

void setup() {
  // Start the DHT11 sensor
  dht.begin();
  
  // Start the LCD screen display
  lcd.init();
  lcd.backlight(); 
  
  // Splash Screen
  lcd.setCursor(0, 0);
  lcd.print("ESP32 Station");
  lcd.setCursor(0, 1);
  lcd.print("Reading Sensor..");
  delay(2000);
  lcd.clear();
}

void loop() {
  // Give the DHT11 two seconds to sample environment data
  delay(2000);

  float humidity = dht.readHumidity();
  float temperature = dht.readTemperature(); 

  // Catch reading errors (e.g., if a wire slips out)
  if (isnan(humidity) || isnan(temperature)) {
    lcd.setCursor(0, 0);
    lcd.print("Sensor Error!   ");
    lcd.setCursor(0, 1);
    lcd.print("Check Wire D4   ");
    return;
  }

  // Row 1: Print Temperature
  lcd.setCursor(0, 0);
  lcd.print("Temp: ");
  lcd.print(temperature, 1); 
  lcd.print((char)223); // Custom character injection for degree symbol (°)
  lcd.print("C        ");

  // Row 2: Print Humidity
  lcd.setCursor(0, 1);
  lcd.print("Humid: ");
  lcd.print(humidity, 1);
  lcd.print("%        ");
}