// Include the AccelStepper Library
#include <AccelStepper.h>

// Define pin connections

// Define motor interface type
#define motorInterfaceType 1

#define sensor4 10
#define sensor3 11
#define sensor2 12
#define sensor1 A0

// Create an instance of AccelStepper
AccelStepper myStepper4(motorInterfaceType, 3, 2);
AccelStepper myStepper3(motorInterfaceType, 5, 4);
AccelStepper myStepper2(motorInterfaceType, 7, 6);
AccelStepper myStepper1(motorInterfaceType, 9, 8);

void alignRotors()
{
  myStepper4.setSpeed(-10); //if vanes does not stop, reduce the speed to 50
  while(digitalRead(sensor4) == HIGH)
  {
    myStepper4.runSpeed();
  }

  myStepper3.setSpeed(-10); //if vanes does not stop, reduce the speed to 50
  while(digitalRead(sensor3) == HIGH)
  {
    myStepper3.runSpeed();
  }
  myStepper2.setSpeed(-10); //if vanes does not stop, reduce the speed to 50
  while(digitalRead(sensor2) == HIGH)
  {
    myStepper2.runSpeed();
  }
  myStepper1.setSpeed(-10); //if vanes does not stop, reduce the speed to 50
  while(digitalRead(sensor1) <= 70)
  {
    myStepper1.runSpeed();
  }
}
void row4()
{
  myStepper4.setSpeed(-10);//if vanes does not stop, reduce the speed to 50
  while(digitalRead(sensor4) == LOW)
  {
    myStepper4.runSpeed();
  }
  myStepper4.stop();
}

void row3()
{
  myStepper3.setSpeed(-10);//if vanes does not stop, reduce the speed to 50
  while(digitalRead(sensor3) == LOW)
  {
    myStepper3.runSpeed();
  }
  myStepper3.stop();
}
void row2()
{
  myStepper2.setSpeed(-10);//if vanes does not stop, reduce the speed to 50
  while(digitalRead(sensor2) == LOW)
  {
    myStepper2.runSpeed();
  }
  myStepper2.stop();
}
void row1()
{
  myStepper1.setSpeed(-10);//if vanes does not stop, reduce the speed to 50
  while(digitalRead(sensor1) >= 900)
  {
    myStepper1.runSpeed();
  }
  myStepper1.stop();
}

void setup() {
  // Set maximum speed, acceleration factor, and speed
  pinMode(sensor4,INPUT);
  pinMode(sensor3,INPUT);
  pinMode(sensor2,INPUT);
  myStepper4.setMaxSpeed(800);
  myStepper4.setAcceleration(-300);
  //myStepper4.setSpeed(20);  // Set speed to a constant value for continuous rotation

  myStepper3.setMaxSpeed(800);
  myStepper3.setAcceleration(-300);
  //myStepper3.setSpeed(20);
  myStepper2.setMaxSpeed(800);
  myStepper2.setAcceleration(-300);
  //myStepper4.setSpeed(20);  // Set speed to a constant value for continuous rotation
  myStepper1.setMaxSpeed(800);
  myStepper1.setAcceleration(-300);
  //myStepper4.setSpeed(20);  // Set speed to a constant value for continuous rotation

  Serial.begin(9600);
}

void loop() {
  // Continuously move the motor
  alignRotors();

  char c = Serial.read();

  if(c == 'b')
  { 
    row4();
  }
  else if(c == 'c')
  { 
    row3();
  }
  else if(c == 'd')
  { 
    row2();
  }
  else if (c == 'a')
  { 
    row1();
  }
}
