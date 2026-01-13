int relay = 7;
int ldr = A0;
int threshold = 315;

void setup() {
  pinMode(ldr, INPUT);
  pinMode(relay, OUTPUT);

}

void loop() {
 int sensor = analogRead(ldr);

 if (sensor < threshold){
  digitalWrite(relay, HIGH);

 }else{
  digitalWrite(relay, LOW);

 }

  delay(1000);
}
