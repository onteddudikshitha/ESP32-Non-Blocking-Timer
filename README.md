ESP32 Non-Blocking Timer Using millis()

1.Project Description
    * This project demonstrates non-blocking programming using an ESP32, DHT22 temperature sensor, and LEDs.
    * The ESP32 performs two tasks at different time intervals without using the delay() function.

2.Components Used
 - ESP32 Development Board
 - DHT22 Temperature Sensor
 - Temperature LED
 - Status LED
 - Resistors
 - Jumper Wires

3.Circuit Connections
Component                 ESP32 GPIO Pin 
1.DHT22 Data                 GPIO 15 
2.Temperature LED            GPIO 18 
3.Status LED                 GPIO 4 

4.Working Principle
1. The DHT22 sensor reads temperature every 2000 milliseconds.
2. The status LED blinks every 500 milliseconds.
3. The temperature LED responds according to the temperature condition.
4. The millis() function manages the timing of both tasks independently.

5.key Concepts
 - Non-blocking programming 
 - millis() function
 - Timers
 - Sensor interfacing
 - GPIO control

6.Libraries Used
 - DHT sensor library (Adafruit)
 - Adafruit Unified Sensor

7.Objective
  * To understand how multiple tasks can run independently in an ESP32 without blocking program execution using delay().
8.Simulation
Wokwi Simulation: [https://wokwi.com/projects/482909900503590913]
