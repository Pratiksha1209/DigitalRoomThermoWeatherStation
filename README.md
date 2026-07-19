# DigitalRoomThermoWeatherStation


An embedded systems project that measures real-time room temperature and relative humidity levels using a microcontroller and digital sensors.

Component Hardware Checklist
* Microcontroller: Arduino Uno / Nano / ESP8266
* Sensor: DHT11 or DHT22 Temperature & Humidity Sensor
* Display: 16x2 I2C LCD Monitor or Serial Monitor output
* Interconnects: Breadboard and jumper wires

Connection Map
* **Sensor VCC** -> Arduino 5V
* **Sensor GND** -> Arduino GND
* **Sensor DATA Pin** -> Arduino Digital Pin 2

Required Software Libraries
* `DHT sensor library` by Adafruit
* `Adafruit Unified Sensor` library
