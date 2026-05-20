// HC-SR04 Pin Configuration
const int TRIG_PIN = 5;
const int ECHO_PIN = 18;

void setup() {
  Serial.begin(115200);
  delay(1000);
  
  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);
  
  Serial.println("HC-SR04 Ultrasonic Sensor Test Ready");
}

void loop() {
  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);

  long duration = pulseIn(ECHO_PIN, HIGH, 30000); 
  
  float distance = (duration * 0.0343) / 2.0;
  Serial.print("Distance: ");
  if (duration == 0) {
    Serial.println("Out of range / No object detected");
  } else {
    Serial.print(distance, 1);
    Serial.println(" cm");
  }
  
  delay(500); 
}