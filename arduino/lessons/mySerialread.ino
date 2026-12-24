int myNumber;
String msg = "Enter your number: ";
String final_msg = "Your number is ";

void setup() {
Serial.begin(9600); //Calls the serial monitor at a BOD rate of 9600

}

void loop() {

Serial.println(msg); //Asking for the user's number
while(Serial.available()== 0) { //Make sure the program waits for the user to input a value before continuing

}
myNumber = Serial.parseInt(); //Stores the user's input in the variable myNumber
Serial.print(final_msg);
Serial.println(myNumber);


}
