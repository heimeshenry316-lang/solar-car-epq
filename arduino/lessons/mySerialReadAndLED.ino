int numBlinks;
String msg = "How many blinks do you want: ";
int redLED = 12;
int j; //Counter for the for loop
int time = 500;//delay for half a second

void setup() {
Serial.begin(9600);
pinMode(redLED,OUTPUT);

}

void loop() {

Serial.println(msg);

while(Serial.available()==0){ //Waits for the user to input a value before continuing with the program

}
numBlinks = Serial.parseInt(); //Stores the user's number in the variable numBlinks

for(j=1;j<= numBlinks;j=j+1){ //Repeat the blinks until we get the number of times that the user asked for
  digitalWrite(redLED,HIGH);
  delay(time);
  digitalWrite(redLED,LOW);
  delay(time);

}
Serial.print("Number of blinks: ");
Serial.println(numBlinks);
}
