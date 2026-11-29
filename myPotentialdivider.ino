int red_LED = 8;
int my_pin = A1;
int read_value;
float V2;
int time = 1500;
int quick = 100;

void setup() {
Serial.begin(9600);
pinMode(my_pin,INPUT);
pinMode(red_LED,OUTPUT);
}

void loop() {

read_value = analogRead(my_pin);
V2 = (5./1023.) * read_value;
Serial.print("The voltage on the potentionmeter is: ");
Serial.print(V2);
Serial.println("V");
delay(quick);


if(V2 > 4.0 || V2 < 1.0) {
  digitalWrite(red_LED,HIGH);
  delay(time);
  digitalWrite(red_LED,LOW);
  delay(quick);


}

if(V2 < 4.0) {
  digitalWrite(red_LED,LOW);
}


}
