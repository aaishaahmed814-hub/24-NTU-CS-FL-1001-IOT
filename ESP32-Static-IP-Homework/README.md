
# ESP32 Wi-Fi Connection Using Static IP Address

## 1. Objective

The objective of this project is to connect an ESP32 microcontroller to a Wi-Fi network using a manually configured Static IP address instead of obtaining an IP address automatically through DHCP.

The project uses the WiFi.config() function to configure network parameters, including IP Address, Gateway, Subnet Mask, Primary DNS, and Secondary DNS. The Wi-Fi connection status and network details are displayed through the Serial Monitor.

## 2. Hardware and Simulation Setup

### Hardware
- ESP32 DevKit V1

### Software and Tools
- Visual Studio Code
- PlatformIO IDE Extension
- Wokwi Simulator
- Serial Monitor

### Simulation Setup
The project uses an ESP32 board in Wokwi to simulate the Wi-Fi connection. The ESP32 operates in Station (STA) mode and connects to the Wokwi-GUEST wireless network.

No external hardware components are required for this project.

## 3. Wi-Fi Configuration

The following Wi-Fi credentials are used:

| Parameter | Value |
|---|---|
| Wi-Fi SSID | Wokwi-GUEST |
| Password | Empty |
| Wi-Fi Mode | Station (STA) |

The ESP32 connects to the wireless network using the WiFi.begin() function.

## 4. Static IP Parameters

The following network parameters are manually configured using WiFi.config():

| Parameter | IP Address |
|---|---|
| Static IP Address | 192.168.1.50 |
| Gateway | 192.168.1.1 |
| Subnet Mask | 255.255.255.0 |
| Primary DNS | 8.8.8.8 |
| Secondary DNS | 8.8.4.4 |

These parameters are configured before calling WiFi.begin().

**Note:** Successful operation depends on the network or simulation environment supporting the configured Static IP settings.

## 5. How to Run the Project

Follow these steps to run the project:

1. Clone or download this GitHub repository.
2. Open Visual Studio Code.
3. Open the downloaded project folder.
4. Make sure the PlatformIO extension is installed.
5. Open the project in PlatformIO.
6. Start the Wokwi simulation or connect a compatible physical ESP32 board.
7. Open the Serial Monitor.
8. Set the baud rate to 115200.
9. Run the program and observe the Wi-Fi connection status.
10. Check the displayed IP Address, Gateway, Subnet Mask, DNS, and Signal Strength.

## 6. Program Working

1. Include the Arduino and Wi-Fi libraries.
2. Define Wi-Fi credentials and Static IP parameters.
3. Start Serial communication at 115200 baud.
4. Configure ESP32 in Station mode using WiFi.mode(WIFI_STA).
5. Configure the network using WiFi.config().
6. Connect to Wi-Fi using WiFi.begin().
7. Check the connection using WiFi.status() and WL_CONNECTED.
8. Wait up to 20 seconds for the connection.
9. Display network information after successful connection.
10. Continuously monitor the Wi-Fi connection status in loop().

## 7. Expected Serial Monitor Output

The expected output for a successful connection is:

```text
ESP32 Static IP Homework

Static IP Configuration Successful

Connecting to Wi-Fi: Wokwi-GUEST
....

==============================
Wi-Fi Connected Successfully!
==============================
SSID: Wokwi-GUEST
ESP32 IP Address: 192.168.1.50
Gateway: 192.168.1.1
Subnet Mask: 255.255.255.0
Primary DNS: 8.8.8.8
Secondary DNS: 8.8.4.4
Signal Strength: -XX dBm
```

The signal strength value may vary depending on the network and simulation environment.

**Note:** This is illustrative output. Actual successful connection and Static IP assignment must be verified through the Serial Monitor.


## 8. Conclusion

This project demonstrates the configuration of an ESP32 using a Static IP address and its connection to a Wi-Fi network. It provides practical understanding of Wi-Fi Station mode, Static IP configuration, Gateway, Subnet Mask, and DNS.

The project also demonstrates how to verify the connection and display network information using the Serial Monitor.

