const int buzzPin = 8;
const int time = 1;
const int time2 = 2;
int j;

void setup() {
pinMode(buzzPin,OUTPUT);
}

void loop() {
for(j=1;j<=100;j+=1){
  digitalWrite(buzzPin,HIGH);
  delay(time);
  digitalWrite(buzzPin,LOW);
  delay(time);

}

for(j=1;j<=100;j+=1){
   digitalWrite(buzzPin,HIGH);
  delay(time2);
  digitalWrite(buzzPin,LOW);
  delay(time2);


}

//These two for loops will create a sort of an alarm sound

}
