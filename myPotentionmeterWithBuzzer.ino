const int potPin = A3; //const tells us this value shouldn't be modified once we have downloaded the program
const int buzzPin = 8;
const int time = 100;
int potVal;

void setup() {
Serial.begin(9600);
pinMode(potPin,INPUT);
pinMode(buzzPin,OUTPUT);

}

void loop() {
potVal = analogRead(potPin);

if (potVal>= 1000){
  digitalWrite(buzzPin,HIGH); //buzzer will be on if the potentionmeter value is greater than 1000
}

else{
  digitalWrite(buzzPin,LOW);
}
delay(time);
Serial.print("Potentionmeter value is ");
Serial.println(potVal);
}
