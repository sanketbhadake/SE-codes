// Pin definitions
int IN1 = 2;
int IN2 = 3;
int IN3 = 4;
int IN4 = 5;

// 8-step sequence for half-stepping
int steps[8][4] = {
  {1, 0, 0, 0},
  {1, 1, 0, 0},
  {0, 1, 0, 0},
  {0, 1, 1, 0},
  {0, 0, 1, 0},
  {0, 0, 1, 1},
  {0, 0, 0, 1},
  {1, 0, 0, 1}
};

void setup() {
  // Set all pins as outputs
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);
}

void stepMotor(int step) {
  digitalWrite(IN1, steps[step][0]);
  digitalWrite(IN2, steps[step][1]);
  digitalWrite(IN3, steps[step][2]);
  digitalWrite(IN4, steps[step][3]);
}

void loop() {
  // Forward direction
  for (int i = 0; i < 512; i++) { // 512 half-steps ≈ 1 revolution
    for (int step = 0; step < 8; step++) {
      stepMotor(step);
      delay(2); // Adjust for speed
    }
  }

  delay(1000);

  // Reverse direction
  for (int i = 0; i < 512; i++) {
    for (int step = 7; step >= 0; step--) {
      stepMotor(step);
      delay(2); // Same speed
    }
  }

  delay(1000);
}
