int redLED = 12;
int greenLED = 4;
int blueLED= 9;
String msg = "Which colour would you like(red,green,blue): ";
String colour;
int time = 500;


void setup() {
Serial.begin(9600);
pinMode(redLED,OUTPUT);
pinMode(greenLED,OUTPUT);
pinMode(blueLED,OUTPUT);

}

void loop() {
Serial.println(msg);

while(Serial.available()==0){

}

colour = Serial.readString();
colour.trim();
colour.toLowerCase();

if(colour == "red"){
  digitalWrite(redLED,HIGH); //RGB LED lights up red
  digitalWrite(blueLED,LOW);
  digitalWrite(greenLED,LOW);
}

else if(colour == "blue"){ //RGB LED lights up blue
  digitalWrite(redLED,LOW);
  digitalWrite(blueLED,HIGH);
  digitalWrite(greenLED,LOW);
}

else if(colour == "green"){  //RGB LED lights up green
   digitalWrite(redLED,LOW);
  digitalWrite(blueLED,LOW);
  digitalWrite(greenLED,HIGH);
}

else{
  Serial.println("You have entered something wrong,please try again");
}







}
