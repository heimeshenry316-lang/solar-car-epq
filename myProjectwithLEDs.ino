int red_LED = 2;
int yellow_LED = 4;
int green_LED = 7;
int analog_pin = A1;
int read_value;
float voltage;
int pause = 500;
int long_pause = 1000;


void setup() {
Serial.begin(9600);
pinMode(analog_pin,INPUT);
pinMode(red_LED,OUTPUT);
pinMode(yellow_LED,OUTPUT);
pinMode(green_LED,OUTPUT);
}

void loop() {
read_value = analogRead(analog_pin);
voltage = (5./1023.) * read_value;

Serial.print("The voltage of the potentionmeter is: ");
Serial.print(voltage);
Serial.println("V");
delay(pause);

if(voltage < 3.0) {
  digitalWrite(green_LED,HIGH);
  Serial.println("Voltage is below 3V");
  delay(long_pause);
  digitalWrite(green_LED,LOW);
  delay(pause);
  


}

if(voltage > 3.0 && voltage < 4.0) {
  digitalWrite(yellow_LED,HIGH);
  Serial.println("Voltage is between 3V and 4V");
  delay(long_pause);
  digitalWrite(yellow_LED,LOW);
  delay(pause);
  
}

if(voltage > 4.0) {
  digitalWrite(red_LED,HIGH);
  Serial.println("Voltage is above 4V");
  delay(long_pause);
  digitalWrite(red_LED,LOW);
  delay(pause);
  
}
}
