#include <LiquidCrystal.h>

// LCD pins: RS, EN, D4, D5, D6, D7
LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

int tempPin = A0;

void setup() {
  lcd.begin(16, 2);          // Initialize 16x2 LCD
  Serial.begin(9600);        // Start serial communication
  lcd.print("Temperature:"); // Display message on LCD
}
void loop() {
  int sensorValue = analogRead(tempPin);   // Read LM35 output
  
  float voltage = sensorValue * (5.0 / 1023.0); // Convert to voltage
  float temperature = voltage * 100;       // Convert to °C

  lcd.setCursor(0, 1);      // Second line of LCD
  lcd.print(temperature);
  lcd.print(" C   ");

  Serial.print("Temperature: ");
  Serial.print(temperature);
  Serial.println(" C");

  delay(1000);              // 1 second delay
}