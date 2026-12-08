# Hardware Components List

## Project: Smart Home Automation Using Google Assistant

This document provides the list of hardware components used in the development of the Smart Home Automation System using ESP32 and Google Assistant.

## 1. Main Hardware Components

| Sr. No. | Component | Quantity | Description |
|---|---|---:|---|
| 1 | ESP32 Development Board | 1 | Main controller used to process commands and control appliances |
| 2 | 4-Channel Relay Module | 1 | Used to switch multiple electrical appliances ON/OFF |
| 3 | 5V DC Power Supply | 1 | Provides power to the ESP32 and relay module |
| 4 | Jumper Wires | As required | Used for electrical connections |
| 5 | Wi-Fi Router | 1 | Provides internet connectivity for communication |
| 6 | Electrical Bulbs | 2 | Used as output devices for lighting control |
| 7 | Fan | 1 | Controlled through the relay module |
| 8 | Other Electrical Appliance | 1 | Additional appliance for automation demonstration |
| 9 | Breadboard | 1 (Optional) | Used for circuit prototyping |
| 10 | PCB | 1 (Optional) | Used for permanent circuit implementation |

## 2. Component Details

### ESP32 Development Board
- Acts as the main processing unit.
- Provides built-in Wi-Fi connectivity.
- Receives commands from the cloud platform.
- Sends control signals to the relay module.

### 4-Channel Relay Module
- Works as an electrically controlled switch.
- Controls multiple electrical appliances.
- Receives signals from the ESP32.
- Provides switching between ON and OFF states.

### Power Supply
- Supplies the required DC power to the circuit.
- Supports the ESP32 and relay module according to their power requirements.

### Jumper Wires
- Connect the ESP32 with the relay module.
- Establish electrical connections between circuit components.

### Wi-Fi Router
- Provides wireless internet connectivity.
- Enables communication between the cloud platform and ESP32.

## 3. Software Requirements

| Sr. No. | Software / Platform | Purpose |
|---|---|---|
| 1 | Arduino IDE | Writing and uploading ESP32 code |
| 2 | Google Assistant | Voice-based appliance control |
| 3 | IoT / Cloud Platform | Communication between Google Assistant and ESP32 |
| 4 | ESP32 Board Package | Enables ESP32 programming through Arduino IDE |

## 4. Additional Requirements
- Stable Wi-Fi internet connection.
- Smartphone with Google Assistant.
- USB cable for programming ESP32.
- Suitable electrical connections for output appliances.

## 5. Safety Precautions
- Check all connections before powering the circuit.
- Use a suitable regulated power supply.
- Avoid touching exposed electrical connections.
- Take proper precautions while working with 230V AC appliances.
- Ensure proper isolation between low-voltage and high-voltage circuits.

---

**Project:** Smart Home Automation Using Google Assistant  
**Controller:** ESP32  
**Relay Module:** 4-Channel Relay Module
