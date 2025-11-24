
void setup() {
  Serial.begin(9600);
  
}

// the loop function runs over and over again forever
void loop() {

  int potentometer = analogRead(A0);   
  Serial.println(potentometer);
}
