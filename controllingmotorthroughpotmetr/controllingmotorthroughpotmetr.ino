#include<Servo.h>
int servopin=9;
int potpin=A4;
int potval=0;
float v;
float servopos=0;
Servo myservo;
void setup() {
  Serial.begin(9600);
  myservo.attach(servopin);
  pinMode(potpin,OUTPUT);

  // put your setup code here, to run once:

}

void loop() {
  potval=analogRead(potpin);
  v=(5./1023.)*potval;
  Serial.println(v);
  servopos=(18000./445.)*v;
  myservo.write(servopos);
  Serial.println(servopos);
  delay(0);
}
