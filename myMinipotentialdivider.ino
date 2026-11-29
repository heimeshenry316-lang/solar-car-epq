int my_voltage = A1;
int read_value;
float V2;
int t = 1000;

void setup() {
Serial.begin(9600);


}

void loop() {
read_value = analogRead(my_voltage);
V2 = (5./1023.) * read_value;
Serial.print("The voltage is: ");
Serial.print(V2);
Serial.println("V");
delay(t);

}
