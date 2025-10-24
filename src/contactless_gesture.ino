/*
  Contactless Gesture Automation
  Developed by: Adebisi Quadri Damilare (Dray)
  Description: Arduino-based gesture-controlled automation system
*/

#include <Wire.h>
#include <Adafruit_APDS9960.h>
#include <LiquidCrystal.h>

Adafruit_APDS9960 apds;
LiquidCrystal lcd(7, 6, 5, 4, 3, 2);
int relay1 = 8;
int relay2 = 9;
int selectedDevice = 0;

void setup() {
  Serial.begin(9600);
  lcd.begin(16, 2);
  pinMode(relay1, OUTPUT);
  pinMode(relay2, OUTPUT);

  if (!apds.begin()) {
    Serial.println("Error initializing APDS-9960 sensor");
    lcd.print("Sensor Error");
    while (1);
  }

  apds.enableProximity(true);
  apds.enableGesture(true);
  lcd.print("Gesture System Ready");
}

void loop() {
  if (apds.gestureValid()) {
    int gesture = apds.readGesture();
    switch (gesture) {
      case APDS9960_UP:
        digitalWrite(relay1, LOW);
        lcd.clear();
        lcd.print("Device OFF");
        break;
      case APDS9960_DOWN:
        digitalWrite(relay1, HIGH);
        lcd.clear();
        lcd.print("Device ON");
        break;
      case APDS9960_LEFT:
        selectedDevice = (selectedDevice == 0) ? 1 : 0;
        lcd.clear();
        lcd.print("Device Switched");
        break;
      case APDS9960_RIGHT:
        selectedDevice = (selectedDevice == 1) ? 0 : 1;
        lcd.clear();
        lcd.print("Next Device");
        break;
    }
  }
}
