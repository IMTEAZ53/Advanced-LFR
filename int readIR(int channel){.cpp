int readIR(int channel){
  digitalWrite(S0, channel & 0x01);
  digitalWrite(S1, (channel >> 1) & 0x01);
  digitalWrite(S2, (channel >> 2) & 0x01);
  digitalWrite(S3, (channel >> 3) & 0x01);
  delayMicroseconds(10);
  int val = digitalRead(SIG_PIN);
  
  return val ^ 1; 
}

void readLine(int *sensorArray){
  for(int i=0; i<NUM_IR; i++){
    sensorArray[i] = readIR(i);
  }
}

int calculatePosition(int *sensorArray){
  long weightedSum = 0;
  long sum = 0;
  for(int i=0;i<NUM_IR;i++){
    weightedSum += (long)sensorArray[i]*i*100;
    sum += sensorArray[i];
  }
  if(sum == 0) return NUM_IR*50; 
  return weightedSum/sum;
}
