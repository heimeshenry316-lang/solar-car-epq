int a = 5;
int pause = 1000;
String mystring = "a = "; //Making a string by assigning it with a variable
String adding = " + ";
int x = 3;
int y = 7;
int z;
float pi = 3.14; //making a decimal number(float)

float r = 2;
float area;

void setup() {
  // put your setup code here, to run once:
Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:

area = pi * r * r;
Serial.print("A circle of radius: ");
Serial.print(r);
Serial.print("  Has an area of: ");
Serial.print(area);
Serial.println(".");
delay(pause);
r = r + .55;
}
