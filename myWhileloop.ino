
int j;
int pause = 500;

void setup() {
Serial.begin(9600);

}

void loop() {

j=1; //Set j equal to 1(our counter)

while (j<=10){   //repeats until j is greater than 10
  Serial.println(j); //prints j
  delay(pause); 
  j = j+1; //adds one to j
  

}
Serial.println();
}
