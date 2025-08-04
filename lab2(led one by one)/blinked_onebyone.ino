


//blinked one by one

void setup() {
  // initialize digital pins as outputs
  pinMode(13, OUTPUT);
  pinMode(8, OUTPUT);
  pinMode(3, OUTPUT);
}

void loop() {
  // Turn on LED 13, others off
  digitalWrite(13, HIGH);
  digitalWrite(8, HIGH);
    digitalWrite(3, HIGH);
     delay(200);

       digitalWrite(13, LOW);
  digitalWrite(8, LOW);
  digitalWrite(3, LOW);

  delay(200);  
  
  // Turn on LED 8, others off

  

}