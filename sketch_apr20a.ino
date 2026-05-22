// =====================================================
// LINE FOLLOWER ROBOT USING ARDUINO + 2 IR SENSORS
// Motor Driver: L298N
// =====================================================

// ---------------- MOTOR PINS ----------------
#define ENA 5
#define IN1 6
#define IN2 7

#define ENB 10
#define IN3 8
#define IN4 9

// ---------------- IR SENSOR PINS ----------------
#define LEFT_IR 2
#define RIGHT_IR 3

void setup() {

  // Motor pins as OUTPUT
  pinMode(ENA, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);

  pinMode(ENB, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);

  // IR sensors as INPUT
  pinMode(LEFT_IR, INPUT);
  pinMode(RIGHT_IR, INPUT);

  // Motor Speed (0 - 255)
  analogWrite(ENA, 180);
  analogWrite(ENB, 180);

  Serial.begin(9600);
}

void loop() {

  // Read IR sensor values
  int leftSensor = digitalRead(LEFT_IR);
  int rightSensor = digitalRead(RIGHT_IR);

  Serial.print("Left: ");
  Serial.print(leftSensor);
  Serial.print("  Right: ");
  Serial.println(rightSensor);

  // =====================================================
  // SENSOR LOGIC
  // BLACK LINE = 0
  // WHITE SURFACE = 1
  // =====================================================

  // Both sensors on white -> Move Forward
  if (leftSensor == 1 && rightSensor == 1) {
    forward();
  }

  // Left sensor detects black -> Turn Left
  else if (leftSensor == 0 && rightSensor == 1) {
    turnLeft();
  }

  // Right sensor detects black -> Turn Right
  else if (leftSensor == 1 && rightSensor == 0) {
    turnRight();
  }

  // Both sensors detect black -> Stop
  else if (leftSensor == 0 && rightSensor == 0) {
    stopRobot();
  }
}

// =====================================================
// FUNCTIONS
// =====================================================

void forward() {

  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);

  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
}

void turnLeft() {

  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);

  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
}

void turnRight() {

  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);

  digitalWrite(IN3, LOW);
  digitalWrite(IN4, HIGH);
}

void stopRobot() {

  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);

  digitalWrite(IN3, LOW);
  digitalWrite(IN4, LOW);
}