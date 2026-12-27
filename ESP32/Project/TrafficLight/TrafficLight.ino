constexpr int redPin=13;
constexpr int yellowPin=14;
constexpr int greenPin=18;
void setup(){
  pinMode(redPin, OUTPUT);
  pinMode(greenPin, OUTPUT);
  pinMode(yellowPin, OUTPUT);
}
void RedLightOn(int duration){
  digitalWrite(redPin, HIGH);
  delay(duration);
  digitalWrite(redPin, LOW);
}
void GreenLightOn(int duration){
  digitalWrite(greenPin, HIGH);
  delay(duration);
  digitalWrite(greenPin, LOW);
}
void YellowLightOn(int duration){
  digitalWrite(yellowPin, HIGH);
  delay(duration);
  digitalWrite(yellowPin, LOW);
}
void GreenBlink(int interval, int count){
  for(int i=1; i<=count; i++){
    delay(interval);
    digitalWrite(greenPin, HIGH);
    delay(interval);
    digitalWrite(greenPin, LOW);
  }
}
void loop(){
  RedLightOn(10000);
  GreenLightOn(7500);
  GreenBlink(500,5);
  YellowLightOn(4000);
}