//Calculating the area of a circle by being given the radius by the user and pi rounded to 3.1415


float radius;
float Area;
String msg = "What is the radius of your circle: ";
String msg2 = "Your circle has an area of ";
String msg3 = " square units";
float pi = 3.1415;


void setup() {
Serial.begin(9600);
}

void loop() {
Serial.println(msg);

while(Serial.available() == 0){

}

radius = Serial.parseFloat();
Area = pi * radius * radius;
Serial.print(msg2);
Serial.print(Area);
Serial.println(msg3);
}
