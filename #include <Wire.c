#include <Wire.h>
#include <Adafruit_SSD1306.h>
#include <Adafruit_GFX.h>

#define NUM_IR 12

// IR Sensor MUX pins
#define SIG_PIN PA0
#define S0 PA1
#define S1 PA2
#define S2 PA3
#define S3 PA4

// Motor pins TB6612FNG
#define AIN1 PB0
#define AIN2 PB1
#define PWMA PB2
#define BIN1 PB10
#define BIN2 PB11
#define PWMB PB12
#define STBY PB13

// OLED display
#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64
Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire);

// PID
float Kp = 0.5, Ki = 0.0, Kd = 0.1;
float lastError = 0, integral = 0;

// Motor speed
int baseSpeed = 150;
