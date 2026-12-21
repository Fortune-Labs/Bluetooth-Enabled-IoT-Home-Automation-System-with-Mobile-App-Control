# Bluetooth Home Automation with Mobile App Control

Final-year project. An Android app built with MIT App Inventor sends commands over Bluetooth to an Arduino, which switches a bulb and a fan on and off through a relay module.

## How it works

1. The phone pairs with an HC-05 Bluetooth module connected to the Arduino.
2. Each button in the app sends a single character.
3. The Arduino reads the character and switches the matching relay.

| App button | Command | Result |
| --- | :---: | --- |
| Bulb on | `1` | Bulb relay on |
| Bulb off | `0` | Bulb relay off |
| Fan on | `2` | Fan relay on |
| Fan off | `3` | Fan relay off |

## Parts

| Part | Quantity |
| --- | ---: |
| Arduino Uno | 1 |
| HC-05 Bluetooth module | 1 |
| 2-channel 5 V relay module | 1 |
| Bulb with holder | 1 |
| Fan | 1 |
| Breadboard and jumper wires | |

## Wiring

| From | To |
| --- | --- |
| HC-05 TX | Arduino D0 (RX) |
| HC-05 RX | Arduino D1 (TX), through a voltage divider (5 V to 3.3 V) |
| HC-05 VCC, GND | Arduino 5V, GND |
| Relay IN1 (bulb) | Arduino D5 |
| Relay IN2 (fan) | Arduino D7 |
| Relay VCC, GND | Arduino 5V, GND |

The bulb and fan are switched by the relay contacts, on their own power supply.

## Set up

1. Install the [Arduino IDE](https://www.arduino.cc/en/software).
2. Open `Hardware/home_automation_hardware/home_automation_hardware.ino`.
3. Disconnect the HC-05 from D0 and D1, upload the sketch to the Uno, then reconnect it.
4. Build the app in [MIT App Inventor](https://appinventor.mit.edu): a Bluetooth client, a list picker to choose the HC-05, and four buttons that send the commands above.
5. Pair the phone with the HC-05 (default PIN `1234`), open the app, connect and use the buttons.

## Repository

| Folder | Contents |
| --- | --- |
| `Hardware/` | Arduino sketch |
| `App/` | Mobile app notes |
| `.github/workflows/` | Compile check that runs on every push |
