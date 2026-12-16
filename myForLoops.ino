int j;
int pause = 500;

void setup() {
Serial.begin(9600); //Calling the communication function

}

void loop() {
for(j=1;j<=10;j=j+1) {   //for loop which sets j equal to 0,check if j is less than or equal to 10,print j if that is true and add 1 to j,and then repeat
  Serial.println(j);  //Printing out the values for j
  delay(pause);  

}
Serial.println();
}
