#include<Servo.h>
int servopin=9;
int servopos=0;
Servo myservo;
void setup() {
  Serial.begin(9600);
  myservo.attach(servopin);

  // put your setup code here, to run once:

}

void loop() {
  Serial.println("what is the angle of servo=");
  while(Serial.available()==0){
  }
  servopos=Serial.parseInt();
  delay(1000);
  myservo.write(servopos);
  Serial.println(servopos);
  // put your main code here, to run repeatedly:

}
