void setup() {
 Serial.begin(9600);
 


}


void loop() {
  // Seri monitorde "merhaba" çiktisi aldik
  Serial.println("Merhaba");
  // her yarim saniyede bir merhaba çiktisi alacağiz.
  delay(500);

}
