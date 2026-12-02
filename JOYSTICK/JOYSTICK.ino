#include<Servo.h>
int xpin=A0;
int ypin=A1;
int spin=2;
int servopin=7;
float servoposx=0;
float servoposy=0;
int xval;
int yval;
int sval;
Servo myservo;
void setup() {
  Serial.begin(9600);
  pinMode(xpin,INPUT);
  pinMode(ypin,INPUT);
  pinMode(spin,INPUT);
  myservo.attach(servopin);
  digitalWrite(spin,HIGH);

  // put your setup code here, to run once:

}

void loop() {
  xval=analogRead(xpin);
  yval=analogRead(ypin);
  sval=digitalRead(spin);
  Serial.print("val of x is= ");
  Serial.println(xval);  
  Serial.print("val of y is= ");
  Serial.println(yval);
  Serial.print("val of s is= ");
  Serial.println(sval);
  servoposx=(180./1022.)*xval;
  myservo.write(servoposx);
  Serial.print("servopos=");
  Serial.println(servoposx);
  delay(500);



  // put your main code here, to run repeatedly:

}
