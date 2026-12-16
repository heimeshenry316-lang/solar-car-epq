int green_LED = 9;
int pot_pin = A1;
int potVal;
float LEDval;
int time = 500;

void setup() {
pinMode(pot_pin,INPUT);
pinMode(green_LED,OUTPUT);
Serial.begin(9600);
}

void loop() {

potVal = analogRead(pot_pin);
LEDval = (85./341.) * potVal;

analogWrite(green_LED,potVal);

Serial.print("The LED value is: ");
Serial.println(LEDval);







}
