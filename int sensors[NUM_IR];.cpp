int sensors[NUM_IR];

void setup(){
  setupMotors();
  setupOLED();

  pinMode(SIG_PIN, INPUT);
  pinMode(S0, OUTPUT); pinMode(S1, OUTPUT);
  pinMode(S2, OUTPUT); pinMode(S3, OUTPUT);
}

void loop(){
  readLine(sensors);
  int pos = calculatePosition(sensors);
  showPosition(pos);

  int correction = PIDController(pos);
  int leftSpeed = baseSpeed + correction;
  int rightSpeed = baseSpeed - correction;

  setMotor(leftSpeed, rightSpeed);

  delay(10); 
}
