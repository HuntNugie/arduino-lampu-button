#define button 32
#define lampu 19


void setup() {
  // put your setup code here, to run once:
  Serial.begin(115200);
  Serial.println("Esp ready");
  pinMode(button, INPUT_PULLUP);
  pinMode(lampu, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  if(digitalRead(button) == LOW){
    digitalWrite(lampu, HIGH);
    Serial.println("Lampu nyala");
  }else{
    digitalWrite(lampu, LOW);
    Serial.println("Lampu mati");
  }

  delay(10); // this speeds up the simulation
}
