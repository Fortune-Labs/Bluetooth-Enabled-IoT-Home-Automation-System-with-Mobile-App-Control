// Bluetooth home automation
// An HC-05 Bluetooth module receives one-character commands from the
// mobile app and switches a bulb and a fan through a relay module.
//
// Commands from the app:
//   '1' bulb on    '0' bulb off
//   '2' fan on     '3' fan off
//
// The HC-05 is connected to the hardware serial pins (D0 RX, D1 TX).
// Disconnect it while uploading the sketch.

const int BULB_PIN = 5;
const int FAN_PIN  = 7;

void setup() {
  pinMode(BULB_PIN, OUTPUT);
  pinMode(FAN_PIN, OUTPUT);
  digitalWrite(BULB_PIN, LOW);
  digitalWrite(FAN_PIN, LOW);
  Serial.begin(9600);  // HC-05 default baud rate
}

void loop() {
  if (Serial.available() > 0) {
    char command = Serial.read();
    handleCommand(command);
  }
}

void handleCommand(char command) {
  switch (command) {
    case '1':
      digitalWrite(BULB_PIN, HIGH);
      Serial.println("Bulb is ON");
      break;
    case '0':
      digitalWrite(BULB_PIN, LOW);
      Serial.println("Bulb is OFF");
      break;
    case '2':
      digitalWrite(FAN_PIN, HIGH);
      Serial.println("Fan is ON");
      break;
    case '3':
      digitalWrite(FAN_PIN, LOW);
      Serial.println("Fan is OFF");
      break;
  }
}
