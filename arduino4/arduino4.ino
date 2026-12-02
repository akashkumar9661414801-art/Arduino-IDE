int greenpin=5;
int bright=100;
int x=100;
void setup() {
  pinMode(greenpin,OUTPUT);
  // put your setup code here, to run once:

}

void loop() {
  analogWrite(greenpin,250);
  delay(x);
  analogWrite(greenpin,10);
    delay(x);
  analogWrite(greenpin,20);
    delay(x);
  analogWrite(greenpin,30); 
   delay(x);
  analogWrite(greenpin,100);
  delay(x);
   analogWrite(greenpin,30); 
   delay(x);
  

  // put your main code here, to run repeatedly:

}
