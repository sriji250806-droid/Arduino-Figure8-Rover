#define AIN1 A1
#define AIN2 A0
#define PWMA 6
#define BIN1 A2
#define BIN2 A3
#define PWMB 5

const int FAST_DUTY = 200;
const int SLOW_DUTY = 160;
const int LEFT_TIME = 2110;
const int RIGHT_TIME = 2110;

void drive(int leftDuty, int rightDuty) {
  digitalWrite(AIN1, LOW);
  digitalWrite(AIN2, HIGH);
  digitalWrite(BIN1, LOW);
  digitalWrite(BIN2, HIGH);

  analogWrite(PWMA, leftDuty);
  analogWrite(PWMB, rightDuty);
}

void stopMotors() {
  analogWrite(PWMA, 0);
  analogWrite(PWMB, 0);
}

void setup() {
  pinMode(AIN1, OUTPUT);
  pinMode(AIN2, OUTPUT);
  pinMode(PWMA, OUTPUT);

  pinMode(BIN1, OUTPUT);
  pinMode(BIN2, OUTPUT);
  pinMode(PWMB, OUTPUT);

  Serial.begin(9600);

  Serial.print("left loop at ");
  Serial.println(millis());
  drive(SLOW_DUTY, FAST_DUTY);
  delay(LEFT_TIME);

  Serial.print("right loop at ");
  Serial.println(millis());
  drive(FAST_DUTY, SLOW_DUTY);
  delay(RIGHT_TIME);

  stopMotors();

  Serial.print("done at ");
  Serial.println(millis());
}

void loop() {
  delay(100);
}
