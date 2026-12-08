<div align="center">

# Smart Home Automation Using Google Assistant

### Voice-controlled home appliance automation using ESP32, Wi-Fi and a 4-channel relay module

[![Platform](https://img.shields.io/badge/Platform-ESP32-blue)](https://www.espressif.com/)
[![IDE](https://img.shields.io/badge/IDE-Arduino%20IDE-00979D)](https://www.arduino.cc/en/software)
[![Technology](https://img.shields.io/badge/Technology-IoT-orange)](https://www.ibm.com/topics/internet-of-things)
[![Control](https://img.shields.io/badge/Control-Google%20Assistant-4285F4)](https://assistant.google.com/)

</div>

---

## 📌 About The Project

The **Smart Home Automation Using Google Assistant** project provides a voice-based way to control household electrical appliances. It uses an ESP32 microcontroller with built-in Wi-Fi and a 4-channel relay module to switch connected appliances ON and OFF.

Users give voice commands through Google Assistant. The command is passed through the configured cloud/IoT communication service to the ESP32. The ESP32 processes the received command and operates the corresponding relay.

The prototype described in the project report is intended to control devices such as two lights, a fan and another electrical appliance.

## ✨ Features

- Voice-based appliance control using Google Assistant.
- ESP32 microcontroller with built-in Wi-Fi.
- Four-channel relay module for appliance switching.
- Control of multiple electrical appliances.
- Remote operation through an internet connection.
- Expandable design for adding more sensors and automation features.

## 🧰 Hardware Requirements

| No. | Component | Quantity |
|---:|---|---:|
| 1 | ESP32 Development Board | 1 |
| 2 | 4-Channel Relay Module | 1 |
| 3 | 5V DC Power Supply | 1 |
| 4 | Jumper Wires | As required |
| 5 | Wi-Fi Router / Internet Connection | 1 |
| 6 | Electrical Bulbs | 2 |
| 7 | Fan | 1 |
| 8 | Additional Electrical Appliance | 1 |
| 9 | Breadboard | Optional |
| 10 | PCB | Optional |

See [`Hardware/Components_List.md`](Hardware/Components_List.md) for the component list and additional details.

## 💻 Software & Technologies

- **Arduino IDE** – writing and uploading the ESP32 program.
- **ESP32 Board Package** – ESP32 development support in Arduino IDE.
- **Google Assistant** – voice-command interface.
- **Wi-Fi** – wireless network communication.
- **Cloud / IoT Platform** – transfers commands between the voice interface and ESP32.

> The exact cloud service and integration method depend on the configuration used in the project. Add the actual service name and required library details here once confirmed.

## 🏗️ System Architecture

The system follows this general command flow:

```text
        User Voice Command
                 |
                 v
          Google Assistant
                 |
                 v
         Cloud / IoT Platform
                 |
                 v
           Wi-Fi / Internet
                 |
                 v
                ESP32
                 |
                 v
        4-Channel Relay Module
                 |
        +--------+--------+
        |        |        |
      Light 1  Light 2   Fan
                          |
                   Other Appliance
```

## ⚙️ Working Principle

1. The user gives a voice command, for example, to turn a light ON or a fan OFF.
2. Google Assistant captures and interprets the command.
3. The configured cloud/IoT service passes the command towards the ESP32.
4. The ESP32 receives the command over Wi-Fi.
5. The ESP32 processes the command and sends a control signal to the appropriate relay channel.
6. The relay switches the connected appliance ON or OFF.

## 🔌 Circuit Diagram

The circuit connects the ESP32 to the 4-channel relay module. The relay contacts are used to switch the connected appliances.

Add the circuit diagram image to the `Hardware` folder and use the following link (update the filename if needed):

![Circuit Diagram](Hardware/Circuit_Diagram.png)

## 🗂️ Repository Structure

```text
Smart-Home-Automation/
│
├── Hardware/
│   ├── Circuit_Diagram.png
│   ├── Block_Diagram.png
│   └── Components_List.md
│
├── Software/
│   ├── ESP32_Google_Assistant/
│   │   ├── ESP32_Google_Assistant.ino
│   │   └── README.md
│   └── Software_Setup.md
│
├── images/
│   ├── project_setup.jpg
│   ├── hardware_connections.jpg
│   └── working_demo.jpg
│
├── Mini_Project_Report.pdf
└── README.md
```

> This is the suggested folder layout. Keep only files and folders that are actually present in the repository, and make sure the filenames in this README match their uploaded names.

## 🚀 Getting Started

### Prerequisites

- Arduino IDE installed on your computer.
- ESP32 board package installed in Arduino IDE.
- USB cable compatible with your ESP32 board.
- Required libraries for the actual firmware.
- Configured Google Assistant and cloud/IoT integration.
- Wi-Fi network.

### Setup

1. Clone or download this repository.

   ```bash
   git clone https://github.com/YOUR-USERNAME/Smart-Home-Automation.git
   ```

2. Open the `Software/ESP32_Google_Assistant/ESP32_Google_Assistant.ino` file in Arduino IDE.
3. Install the libraries required by the source code.
4. Enter your own Wi-Fi and service configuration in the appropriate configuration file or code section.
5. Select your ESP32 board and the correct serial port.
6. Verify the circuit connections.
7. Upload the program to the ESP32.
8. Test the configured voice commands.

> Replace `YOUR-USERNAME` with your GitHub username. Follow the software-specific README for the exact library names, configuration fields and upload settings.

## 📷 Project Images

Add photographs of your completed prototype to the `images` folder. The following examples can be used once the corresponding images have been uploaded:

| Project Setup | Hardware Connections |
|---|---|
| `images/project_setup.jpg` | `images/hardware_connections.jpg` |

## 📋 Applications

- Residential home automation.
- Smart offices and buildings.
- Hands-free appliance control.
- Assistance for elderly people and people with limited mobility.
- Remote control of household appliances.
- Basic energy-management applications.

## 🔮 Future Scope

- Integration of temperature, motion and gas sensors.
- Automatic appliance control based on sensor readings.
- Mobile application for monitoring and control.
- Energy-consumption monitoring.
- Improved security and privacy mechanisms.

## ⚠️ Safety Precautions

- Disconnect the power supply before changing circuit connections.
- Check the ESP32 and relay module voltage requirements before powering them.
- Use suitable isolation and properly rated relay contacts for the connected load.
- Mains AC wiring can cause serious injury or death. Have it installed and checked by a qualified person.
- Do not expose passwords, API keys, tokens or other private credentials in the repository.

## 👥 Project Team

- **Kshitij Ramkrishna Parkhi**
- **Netik Ashok Patil**
- **Omraje Dattatray Lobhe**

**Project Guide:** Dr. Pankaj Kumar Choudhary

**Department:** Electronics & Telecommunication Engineering  
**Institute:** G H Raisoni College of Engineering & Management, Pune

## 📄 Project Documentation

The mini-project report contains the detailed introduction, literature survey, problem statement, diagrams, working, hardware requirements, results, conclusion and applications.

See [`Mini_Project_Report.pdf`](Mini_Project_Report.pdf) after adding the report PDF to the repository.

## 📚 References

- [Google Assistant](https://assistant.google.com/)
- [Arduino Official Website](https://www.arduino.cc/)
- [ESP32 Documentation](https://docs.espressif.com/projects/esp-idf/en/stable/esp32/)
- [Introduction to the Internet of Things – IBM](https://www.ibm.com/topics/internet-of-things)

---

<div align="center">

**Smart Home Automation Using Google Assistant**

*Developed as an academic mini-project.*

</div>
