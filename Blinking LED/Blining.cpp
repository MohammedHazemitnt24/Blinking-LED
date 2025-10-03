int Led1 =8;
void setup() {
  pinMode(Led1,OUTPUT);
}
void loop()
{
 digitalWrite(Led1,HIGH);
  delay(1000);
  digitalWrite(Led1,LOW);
  delay(1000);
}