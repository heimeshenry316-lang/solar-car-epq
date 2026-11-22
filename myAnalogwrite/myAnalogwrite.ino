int yellowLED = 10;
int low = 40;
int medium = 180;
int high = 250;
int pause = 2000;

void setup() {
  // put your setup code here, to run once:
pinMode(yellowLED,OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
analogWrite(yellowLED,low);
delay(pause);
digitalWrite(yellowLED,LOW);
delay(pause);

analogWrite(yellowLED,medium);
delay(pause);
digitalWrite(yellowLED,LOW);
delay(pause);

analogWrite(yellowLED,high);
delay(pause);
digitalWrite(yellowLED,LOW);
delay(pause);




}
