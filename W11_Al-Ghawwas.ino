int joystickPin = A0;
int jumpButton = 7;
int startButton = 12;

void setup() {
  Serial.begin(9600);

  pinMode(jumpButton, INPUT_PULLUP);
  pinMode(startButton, INPUT_PULLUP);
}

void loop() {

  // Read the values from the joystick and buttons
  int joystickX = analogRead(joystickPin);
  int jump = digitalRead(jumpButton);
  int start = digitalRead(startButton);

  // Send the values to P5
  Serial.print(joystickX);
  Serial.print(",");
  Serial.print(jump);
  Serial.print(",");
  Serial.println(start);

  delay(20);
}