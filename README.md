# MAC Address Finder for ESP Boards

A lightweight Arduino utility sketch to retrieve and display the Wi-Fi Station (`STA`) MAC address of an **ESP32** board over the Serial Monitor—useful when setting up **ESP-NOW** peer communication, static DHCP reservations, or MAC-filtered networks.

## Features

- Sets the Wi-Fi interface to Station mode (`WIFI_MODE_STA`)
- Prints the board's MAC address (`WiFi.macAddress()`) at `115200` baud on startup (`🎯 MASTER MAC ADDRESS: XX:XX:XX:XX:XX:XX`)
- Zero external libraries required (uses the built-in `WiFi.h` library from the ESP32 Arduino Core)

## Requirements

- **Hardware:** ESP32 development board + USB cable
- **Software:** Arduino IDE with the **ESP32** board package installed

> **Note for ESP8266 boards:** This sketch uses `#include <WiFi.h>` and `WIFI_MODE_STA`, which target the **ESP32** core. If running on an ESP8266, replace `<WiFi.h>` with `<ESP8266WiFi.h>` and `WIFI_MODE_STA` with `WIFI_STA`.

## Getting Started

1. Open `MACAddressFindingforESPBoards/MACAddressFindingforESPBoards.ino` in the **Arduino IDE**.
2. Select your **ESP32** board and COM port under **Tools**.
3. Upload the sketch.
4. Open the **Serial Monitor** and set the baud rate to **`115200`**.
5. Press the **EN / RST** button on the board if needed to view the output:
   ```text
   🎯 MASTER MAC ADDRESS: XX:XX:XX:XX:XX:XX
   ```
