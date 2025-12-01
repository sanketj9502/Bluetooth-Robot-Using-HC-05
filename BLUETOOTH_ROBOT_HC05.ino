const int motor1Pin1 = 2;
const int motor1Pin2 = 3;
const int motor2Pin1 = 4;
const int motor2Pin2 = 5;

const int seed = 6;
const int pump = 7;
const int ss = 8;

void setup() {
  Serial.begin(9600);
  pinMode(motor1Pin1, OUTPUT);
  pinMode(motor1Pin2, OUTPUT);
  pinMode(motor2Pin1, OUTPUT);
  pinMode(motor2Pin2, OUTPUT);
  pinMode(seed, OUTPUT);
  pinMode(pump, OUTPUT);
  pinMode(ss, OUTPUT);
}

void loop() {
  if (Serial.available()) {
    char command = Serial.read();

    // Forward
    if (command == '2') {
      digitalWrite(motor1Pin1, HIGH);
      digitalWrite(motor1Pin2, LOW);
      digitalWrite(motor2Pin1, HIGH);
      digitalWrite(motor2Pin2, LOW);
    }
    // Backward
    else if (command == '8') {
      digitalWrite(motor1Pin1, LOW);
      digitalWrite(motor1Pin2, HIGH);
      digitalWrite(motor2Pin1, LOW);
      digitalWrite(motor2Pin2, HIGH);
    }
    // Left
    else if (command == '4') {
      digitalWrite(motor1Pin1, LOW);
      digitalWrite(motor1Pin2, HIGH);
      digitalWrite(motor2Pin1, HIGH);
      digitalWrite(motor2Pin2, LOW);
    }
    // Right
    else if (command == '6') {
      digitalWrite(motor1Pin1, HIGH);
      digitalWrite(motor1Pin2, LOW);
      digitalWrite(motor2Pin1, LOW);
      digitalWrite(motor2Pin2, HIGH);
    }
    else if (command == '1') {
      digitalWrite(seed, HIGH);
    }
    else if (command == '3') {
      digitalWrite(pump, HIGH);
    }
    else if (command == '7') {
      digitalWrite(ss, HIGH);
    }
    else if (command == '5') {
      digitalWrite(motor1Pin1, LOW);
      digitalWrite(motor1Pin2, LOW);
      digitalWrite(motor2Pin1, LOW);
      digitalWrite(motor2Pin2, LOW);
      digitalWrite(seed, LOW);
      digitalWrite(pump, LOW);
      digitalWrite(ss, LOW);
    }
  }
}
