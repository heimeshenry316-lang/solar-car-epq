int potVal;
int slow = 500;
int red_LED = 7;
int potPin = A1;
int pause = 200;

void setup() {
Serial.begin(9600);
pinMode(red_LED,OUTPUT);
pinMode(potPin,INPUT);

}

void loop() {

potVal = analogRead(potPin);
Serial.println(potVal * 5./1023.);
delay(slow);

while(potVal > 700){
  digitalWrite(red_LED,HIGH);
  delay(pause);
  digitalWrite(red_LED,LOW);
  potVal = analogRead(potPin);
  Serial.println(potVal * 5./1023.);
  delay(pause);
  
}
digitalWrite(red_LED,LOW);
}
