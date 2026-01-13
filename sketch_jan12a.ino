/* Blink LED Stetch
by Teresa Judge 1-12-2026 */

void setup() {
pinMode(13,OUTPUT); //Set digitial pin 13 output

}

void loop() {
  digitalWrite(13,HIGH); // turn on digital pin 13
  delay(250); //pause for 250 mili seconds
  digitalWrite(13,LOW); // turn off digital pin 13
  delay(250); // pause for 250 mili seconds

}
