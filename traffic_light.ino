/*
Update traffic light color every 2 seconds

wire connection
Updated Wiring Using Pins 10, 11, and 12

LED Color	Arduino Pin	Resistor (220Ω–330Ω)	GND
Red	10	One leg to pin 10	Other leg to GND via resistor
Yellow	11	One leg to pin 11	Other leg to GND via resistor
Green	12	One leg to pin 12	Other leg to GND via resistor
*/


// Pin assignments
const int redPin = 8;
const int yellowPin = 9;
const int greenPin = 10;

void setup() {
  pinMode(redPin, OUTPUT);
  pinMode(yellowPin, OUTPUT);
  pinMode(greenPin, OUTPUT);
}

void loop() {
  // Green ON, others OFF
  digitalWrite(greenPin, HIGH);
  digitalWrite(yellowPin, LOW);
  digitalWrite(redPin, LOW);
  delay(2000);

  // Yellow ON, others OFF
  digitalWrite(greenPin, LOW);
  digitalWrite(yellowPin, HIGH);
  digitalWrite(redPin, LOW);
  delay(2000);

  // Red ON, others OFF
  digitalWrite(greenPin, LOW);
  digitalWrite(yellowPin, LOW);
  digitalWrite(redPin, HIGH);
  delay(2000);
}
