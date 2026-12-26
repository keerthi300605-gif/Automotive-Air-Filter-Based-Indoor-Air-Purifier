# Automotive Air Filter-Based Indoor Air Purifier

## Project Overview

This team project explored adapting an automotive air filter for low-cost indoor air filtration. The prototype combines an Elofic EK-4555 automotive air filter, a 12V DC fan, an Arduino UNO, and environmental sensors.

The Arduino reads the MQ135 gas sensor and DHT11 temperature and humidity sensor. Sensor readings are sent to a computer over serial communication and can be viewed using the Arduino Serial Plotter.

> **Code note:** The included Arduino sketch is a recreated starter implementation based on the components and project description provided. It is not confirmed to be the team's original source code. Replace it with the original sketch if it becomes available.

## Objectives

- Explore the use of an automotive air filter for indoor air filtration.
- Build a portable prototype using readily available components.
- Monitor gas-sensor response, temperature, and humidity.
- Display sensor readings in real time using the Arduino Serial Plotter.

## Components

| Component | Role |
|---|---|
| Arduino UNO | Reads sensors and sends data over serial |
| Elofic EK-4555 automotive air filter | Filter element in the airflow path |
| MQ135 gas sensor | Broad gas-response / air-quality indication |
| DHT11 sensor | Temperature and relative humidity measurement |
| 12V DC fan | Moves air through the filter |

## Working Principle

The 12V DC fan moves room air through the automotive filter. The MQ135 provides an analogue response that changes with the presence of certain gases, while the DHT11 measures ambient temperature and relative humidity.

The Arduino UNO reads these sensor values and transmits them over serial communication. The readings can be viewed in the Serial Monitor or plotted over time using the Serial Plotter.

## Arduino Setup

1. Install the Arduino IDE.
2. Install **DHT sensor library by Adafruit** through Library Manager.
3. Also install **Adafruit Unified Sensor** if prompted.
4. Connect the sensors according to the pin table below.
5. Open `air_purifier.ino`, select the correct board and port, and upload.
6. Open Serial Plotter and set the baud rate to **9600**.

### Sensor connections (Arduino UNO)

| Sensor pin | Arduino UNO |
|---|---|
| MQ135 VCC | 5V |
| MQ135 GND | GND |
| MQ135 AO | A0 |
| DHT11 VCC | 5V |
| DHT11 GND | GND |
| DHT11 DATA | D2 |

Check the pinout of your specific sensor modules before wiring. Some DHT11 modules have three pins and others use a bare four-pin sensor.

## Important Measurement Notes

- The MQ135 value in this sketch is a raw analogue reading (0–1023), not a calibrated CO2 concentration or official AQI.
- MQ135 is a broad gas-response sensor; it is not a dedicated PM2.5 or particulate-matter sensor.
- The DHT11 reports temperature and relative humidity; it does not measure pollution.
- A change in sensor readings alone does not prove the amount of pollution removed by the filter. A controlled test and suitable calibrated instruments are needed for quantitative claims.
- Allow the MQ135 to warm up and stabilize according to its datasheet and module guidance before collecting readings.
- Power the 12V fan from a suitable external 12V supply through an appropriately rated driver/switching circuit. Do not power it directly from an Arduino I/O pin. Use a common ground where required by the driver circuit.

## Future Enhancements

- Add a dedicated PM2.5 particulate sensor.
- Improve sensor calibration and data logging.
- Add IoT-based remote monitoring and mobile notifications.
- Explore solar-powered operation.

## Team Members

- Keerthi R
- Dhruthi Sridhar
- Mehnaaz Jaffar
- Harshitha S R
- Monisha D

## Acknowledgement

We thank our mentors and the Department of Electronics and Communication Engineering at Dayananda Sagar Academy of Technology & Management (DSATM) for their guidance and support.

---

**Project areas:** Embedded Systems · Sensor Integration · Environmental Monitoring · Air Filtration
