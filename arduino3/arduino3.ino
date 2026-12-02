int greenled=2;
int yellowled=3;
int blueled=4;
int x=1000;
void setup() {
  pinMode(greenled,OUTPUT);
  pinMode(yellowled,OUTPUT);
  pinMode(blueled,OUTPUT);
  // put your setup code here, to run once:

}

void loop() {
  digitalWrite(greenled,HIGH);
  digitalWrite(yellowled,LOW);
  digitalWrite(blueled,LOW);
  delay(x);
   digitalWrite(yellowled,HIGH);
  digitalWrite(greenled,LOW);
  digitalWrite(blueled,LOW);
  delay(x);
   digitalWrite(blueled,HIGH);
  digitalWrite(yellowled,LOW);
  digitalWrite(greenled,LOW);
  delay(x);
   digitalWrite(greenled,LOW);
  digitalWrite(yellowled,LOW);
  digitalWrite(blueled,LOW);
  
  // put your main code here, to run repeatedly:

}
