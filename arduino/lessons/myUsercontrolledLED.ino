//All variables are written up here
int redLED = 12;
int blueLED = 11;
int greenLED = 10;
int blinks;
int time = 500;
int j;
int userLED = 0;
String name;
String colour;
String msg = "Enter your name: ";
String msg2 = "What colour LED would you like to use: ";
String msg3 = "How many times do you want the LED to blink: ";


void setup() {
Serial.begin(9600);
pinMode(redLED,OUTPUT);
pinMode(blueLED,OUTPUT);
pinMode(greenLED,OUTPUT);

}

void loop() {
Serial.println(msg);

while(Serial.available()== 0){

}
name = Serial.readString(); // storing the user's name under the variable name
Serial.print("Hello ");
Serial.print(name);
Serial.println(". Welcome to Arduino!!");


Serial.println(msg2);

while(Serial.available()== 0){

}
colour = Serial.readString(); //stores the user's colour
colour.trim(); //removes trailing and leading whitespace from the user's input
colour.toLowerCase(); //converts all letters into lowercase

Serial.print("You have selected colour ");
Serial.println(colour);


Serial.println(msg3);

while(Serial.available()==0){

}
blinks = Serial.parseInt(); //stores the user's number of blinks

if(colour == "red"){
  userLED = redLED;
}

else if(colour == "blue"){
  userLED = blueLED;
}

else if(colour == "green"){
  userLED = greenLED;
}

else{
  Serial.println("You have entered Something incorrect,please try again"); //Will output this if the user doesn't enter one of the three colours
}

//This is where the chosen LED will blink the number of times that the user asked for
if(userLED != 0){
  for(j=1;j<=blinks;j=j+1){
    digitalWrite(userLED,HIGH); 
    delay(time);
    digitalWrite(userLED,LOW);
    delay(time);

  }
}

}



