# Projects

Most of these sensor/actuator projects communicates over a "NMEA like sentences protocoll" 
directly over Serial on computer USB or wireless over a AIMB sensor communication controller in bcplanet.AIMB network.

The current used definition of the protocol you will find in this repository here: [AIMB_Sensor_Protocol definition · GitHub](https://github.com/beCeeSoftArt/AIMB_Sensor_Protocol)

# Microcontrollers
The projects using different microcontrollers, depending on the intended application:
- Arduino Nano
	- Mostly as sub devices up to 3 clients with ESP32 communication controller. 
- Arduino ESP32 Nano
	- Mostly used as communication controller for collectiong and redirecting NMEA like sentences.
- ESP8266
	- Mostly used as web client to send data from connected sensors to a web server via HTTP
- ESP32 S3 (with PSRAM)
	- Mostly used as camera host
- ESP32 Wrover (no PSRAM)
	- Mostly used as camera host
- ESP32 Wrover Kit (with PSRAM)
	- Mostly used as communication controller for collectiong and redirecting NMEA like sentences 

# ESP32 Konfigurations

**DollaTek ESP32 Camera OV2640 v1.8**
- No PSRAM
- Select ESP32Wrover Module in IDE
- Select as CAMERA_MODEL_M5STACK_ESP32CAM in board_config.h
- Use project ESP32_WEBSERVER_CAM_DRAM_00

**ESP32 S3 Cam**
- Select ESP32S3 Dev Module in IDE
- Select as camera CAMERA_MODEL_ESP32S3_EYE in board_config.h
- You can use example project ESP32_WEBSERVER_CAM_PSRAM_00

**ESP32 Freenove Cam OV2640**
- Select ESP32 Wrover Kit (all versions) in IDE
- Select as CAMERA_MODEL_WROVER_KIT in board_config.h
- You can use example project ESP32_WEBSERVER_CAM_PSRAM_00

**ESP32/ESP8266 Resources**
https://raw.githubusercontent.com/espressif/arduino-esp32/gh-pages/package_esp32_index.json
https://dl.espressif.com/dl/package_esp32_index.json
http://arduino.esp8266.com/stable/package_esp8266com_index.json