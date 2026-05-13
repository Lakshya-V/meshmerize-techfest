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
#define RED_LED  4   // external red LED (rule requires RED specifically) for showcasing end of run

// CONSTANTS
#define NUM_SENSORS 8
#define BASE_SPEED  140
#define MAX_SPEED   200

// GLOBALS 
int sensorVal[NUM_SENSORS];   // raw sensor readings
char path[200];                // recorded path: L R B F, may have to change lenght according to number of turns
int pathLen = 0;
bool dryRunDone = false;

//defining weights
int weights[NUM_SENSORS] = {-350, -250, -150, -50, 50, 150, 250, 350};

//read all sensors
void readSensors() {
  sensorVal[0] = analogRead(S1);
  sensorVal[1] = analogRead(S2);
  sensorVal[2] = analogRead(S3);
  sensorVal[3] = analogRead(S4);
  sensorVal[4] = analogRead(S5);
  sensorVal[5] = analogRead(S6);
  sensorVal[6] = analogRead(S7);
  sensorVal[7] = analogRead(S8);
}

//calculate line position
int getPosition() {
  readSensors();
  long weightedSum=0;
  long sum=0;
  for(int i=0;i<NUM_SENSORS;i++) {
    weightedSum+= (long) sensorVal[i] * weights[i];
    sum+=sensorVal[i];
  }
  if (sum==0) return 0;//no line detected go straight;
  return (int)(weightedSum/sum);
}

//temperory code for debug 

void printSensors() {
  for (int i = 0; i < NUM_SENSORS; i++) {
    Serial.print(sensorVal[i]);
    Serial.print("  ");
  }
  Serial.print("→ Position: ");
  Serial.println(getPosition());
}

void setup() {
  Serial.begin(115200);//configure and enable hardware serial ports
  // pin modes go here (next section)
}

void loop() {
  // logic goes here (next section)
  printSensors();//for debug temperory code
  delay(100);
}
