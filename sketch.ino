
#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include <ESP32Servo.h>

#define TRIG 5
#define ECHO 18
#define SERVO 19
#define GREEN_LED 25
#define RED_LED 26

LiquidCrystal_I2C lcd(0x27, 16, 2);
Servo gate;

void setup() {
  Serial.begin(115200);

  pinMode(TRIG, OUTPUT);
  pinMode(ECHO, INPUT);
  pinMode(GREEN_LED, OUTPUT);
  pinMode(RED_LED, OUTPUT);

  gate.attach(SERVO);
  lcd.init();
  lcd.backlight();

  gate.write(0);
  lcd.setCursor(0, 0);
  lcd.print("Smart Parking");
}

void loop() {
  digitalWrite(TRIG, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG, LOW);

  long duration = pulseIn(ECHO, HIGH, 30000);
  float distance = duration * 0.0343 / 2;

  lcd.setCursor(0, 1);

  if (duration > 0 && distance < 15) {
    digitalWrite(RED_LED, HIGH);
    digitalWrite(GREEN_LED, LOW);
    gate.write(90);
    lcd.print("Slot: OCCUPIED ");
  } else {
    digitalWrite(RED_LED, LOW);
    digitalWrite(GREEN_LED, HIGH);
    gate.write(0);
    lcd.print("Slot: AVAILABLE");
  }

  delay(500);
}
