// C++ code
//
int readpin=A3;
int redpin=11;
int potval;
int x=1000;
void setup()
{
  pinMode(readpin, INPUT);
  pinMode(redpin, OUTPUT);
  Serial.begin(9600);
}

void loop()
{
 potval=analogRead(readpin);
 Serial.println(potval);
 delay(x); 
 while(potval>=1000){
  digitalWrite(redpin,HIGH);
  potval=analogRead(readpin);
  delay(x);
  }
  digitalWrite(redpin,LOW);
}