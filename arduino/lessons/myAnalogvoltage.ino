//set all the variables needed for this project
int Pin1 = A3; 
int read_value = 0;
float V = 0;
int delayTime = 1000;


void setup() {
  // put your setup code here, to run once:
pinMode(Pin1,INPUT); //sets the A3 pin as an input
Serial.begin(9600); //opens the communication channel between the Arduino and the laptop

}

void loop() {
  // put your main code here, to run repeatedly:

read_value = analogRead(Pin1); //Reads between 0-1023 as a ratio of the voltage
V = (5./1023.)* read_value; //Works out the actual voltage
Serial.println(V); //Prints out the voltage read
delay(delayTime);
}


