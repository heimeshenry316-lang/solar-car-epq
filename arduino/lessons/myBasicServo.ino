#include <Servo.h>  //This so we call the library for the servo, and hence be able to use its specific commands to control it(no semi colon needed)
const int servoPin = 9; //set servo pin to pin 9
int servoPos = 100; //initial position of the servo motor
Servo myServo;//creating a virtual servo(object) in the Arduino in order to control it

void setup() {
Serial.begin(9600);
myServo.attach(servoPin); //attach the virtual servo to the one in real life(connected to pin 9)

}

void loop() {
//I am going to now ask the user which position they want the servo and then assign it to the variable servoPos
Serial.println("What angle do you want the servo: ");

while(Serial.available()==0){

}
servoPos = Serial.parseInt();

myServo.write(servoPos);



}
