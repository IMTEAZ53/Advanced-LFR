int PIDController(int position){
  int error = position - (NUM_IR-1)*50;
  integral += error;
  int derivative = error - lastError;
  lastError = error;
  int correction = Kp*error + Ki*integral + Kd*derivative;
  return correction;
}
