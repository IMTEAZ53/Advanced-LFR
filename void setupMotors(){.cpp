void setupMotors(){
  pinMode(AIN1, OUTPUT);
  pinMode(AIN2, OUTPUT);
  pinMode(PWMA, OUTPUT);
  pinMode(BIN1, OUTPUT);
  pinMode(BIN2, OUTPUT);
  pinMode(PWMB, OUTPUT);
  pinMode(STBY, OUTPUT);
  digitalWrite(STBY,HIGH);
}

void setMotor(int leftSpeed, int rightSpeed){
  if(leftSpeed>=0){
    digitalWrite(AIN1,HIGH);
    digitalWrite(AIN2,LOW);
  }else{
    digitalWrite(AIN1,LOW);
    digitalWrite(AIN2,HIGH);
    leftSpeed = -leftSpeed;
  }
  if(rightSpeed>=0){
    digitalWrite(BIN1,HIGH);
    digitalWrite(BIN2,LOW);
  }else{
    digitalWrite(BIN1,LOW);
    digitalWrite(BIN2,HIGH);
    rightSpeed = -rightSpeed;
  }
  analogWrite(PWMA, constrain(leftSpeed,0,255));
  analogWrite(PWMB, constrain(rightSpeed,0,255));
}
