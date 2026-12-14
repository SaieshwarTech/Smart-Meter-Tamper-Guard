#define HALL_PIN 34
#define RELAY_PIN 26

void setup() {
  Serial.begin(115200);
  pinMode(HALL_PIN, INPUT);
  pinMode(RELAY_PIN, OUTPUT);
  digitalWrite(RELAY_PIN, HIGH);
  Serial.println("Smart Meter Tamper Guard Active");
}

void loop() {
  int mag = analogRead(HALL_PIN);
  if (mag < 1000 || mag > 3000) {
    Serial.println("[ALERT] Magnetic Tampering Detected! Cutting power.");
    digitalWrite(RELAY_PIN, LOW);
  }
  delay(200);
}
