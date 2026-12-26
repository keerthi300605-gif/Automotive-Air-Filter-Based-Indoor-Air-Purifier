# Automotive-Air-Filter-Based-Indoor-Air-Purifier

Project Overview

This project focuses on developing an affordable, portable indoor air purification system by adapting automotive air filtration technology for indoor environments.The idea originated from observing how automotive air filtration systems help maintain cleaner air inside vehicles. We explored the possibility of applying the same concept to homes, classrooms, and small office spaces.The system integrates an automotive air filter with an Arduino UNO and environmental sensors to monitor air quality and demonstrate changes in sensor readings during the filtration process.

Objectives

* Develop a low-cost and portable indoor air purification system.
* Adapt an automotive air filter for indoor air filtration.
* Monitor changes in air quality using gas sensors.
* Measure temperature and humidity in the surrounding environment.
* Display real-time sensor readings using the Arduino Serial Plotter.

Components Used

Component	Purpose
Arduino UNO	Main microcontroller
Elofic EK-4555 Automotive Air Filter	Air filtration
MQ135 Gas Sensor	Gas and air-quality monitoring
DHT11 Sensor	Temperature and humidity measurement
12V DC Fan	Air circulation through the filter

Working Principle

The system uses a 12V DC fan to draw air through the Elofic EK-4555 automotive air filter.The MQ135 sensor monitors changes in the surrounding gas response, while the DHT11 sensor measures ambient temperature and humidity.The Arduino UNO processes the sensor readings and transmits the data to the computer through serial communication. The Arduino Serial Plotter provides a real-time graphical representation of the sensor readings.By observing sensor readings before and during filtration, the system demonstrates changes in the monitored air-quality parameters.

Software and Technologies

* Arduino IDE
* Embedded C/C++
* Arduino Serial Monitor
* Arduino Serial Plotter
* Sensor Integration

Key Features

* Low-cost and portable design.
* Automotive air filtration adapted for indoor applications.
* Real-time gas-response monitoring.
* Temperature and humidity monitoring.
* Graphical visualization of sensor readings.
* Potential applications in homes, classrooms, and small offices.

Future Enhancements

* IoT-based remote air-quality monitoring.
* Solar-powered operation.
* Mobile application integration and notifications.
* PM2.5 particulate matter detection.
* Improved sensor calibration and air-quality analysis.
