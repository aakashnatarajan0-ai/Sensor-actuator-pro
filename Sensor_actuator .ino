const int LDR_PIN = A0; // Photoresistor pin A0

void setup() {
  Serial.begin(9600);
  pinMode(2, OUTPUT); // Green LED
  pinMode(3, OUTPUT); // Yellow LED
  pinMode(4, OUTPUT); // Red LED
}

void loop() {
  int lightValue = analogRead(LDR_PIN); // Measures light intensity
  Serial.println(lightValue);

  if (lightValue < 500) {
    // All 3 LEDs turn ON when it is dark
    digitalWrite(2, HIGH);
    digitalWrite(3, HIGH);
    digitalWrite(4, HIGH);
  } else {
    // All 3 LEDs turn OFF when it is bright
    digitalWrite(2, LOW);
    digitalWrite(3, LOW);
    digitalWrite(4, LOW);
  }

  delay(500); // 0.5 second delay
}
