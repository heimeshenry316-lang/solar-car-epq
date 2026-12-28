const int buzzPin = 8;
int toneVal;
const int potPin = A3;
int potVal;

void setup() {
pinMode(buzzPin,OUTPUT);
pinMode(potPin,INPUT);

}
void loop() {

potVal = analogRead(potPin);
toneVal = (9940./1023.) * potVal + 60; //Equation of the line of tone(time) against the potentionmeter value 


digitalWrite(buzzPin,HIGH);
delayMicroseconds(toneVal);
digitalWrite(buzzPin,LOW);
delayMicroseconds(toneVal);

}
