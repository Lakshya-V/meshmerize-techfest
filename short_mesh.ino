//Pin Definations 
//Sensors s1 to s8 left to right

#define S1 34 
#define S2 35
#define S3 32
#define S4 33
#define S5 25
#define S6 26
#define S7 27
#define S8 14

//left motor
#define PWMA 18
#define AIN1 19
#define AIN2 21

//right motor
#define PWMB 22
#define BIN1 23
#define BIN2 5

// Buttons & LED
#define BTN1 12   // toggle priority / start actual run
#define BTN2 13   // future use
#define LED  2    // onboard LED for showing dry run and actual run start stop etc

// CONSTANTS
#define NUM_SENSORS 8
#define BASE_SPEED  140
#define MAX_SPEED   200

// GLOBALS 
int sensorVal[NUM_SENSORS];   // raw sensor readings
char path[200];                // recorded path: L R B F, may have to change lenght according to number of turns
int pathLen = 0;
bool dryRunDone = false;

void setup() {
  Serial.begin(115200);//configure and enable hardware serial ports
  // pin modes go here (next section)
}

void loop() {
  // logic goes here (next section)
}
