int redpin=9;
int bright1=0;
int bright2=30;
int bright3=60;
int bright4=120;
int bright5=150;
int bright6=180;
int bright7=210;
int bright8=220;
int bright9=230;
int bright10=240;
int bright11=255;
int x=1000;
void setup()
{
  pinMode(redpin, OUTPUT);
}

void loop()
{
  analogWrite(redpin, bright1);
  delay(x); // Wait for 1000 millisecond(s)
  analogWrite(redpin, bright2);
  delay(x); // Wait for 1000 millisecond(s)
  analogWrite(redpin, bright3);
  delay(x); // Wait for 1000 millisecond(s)
  analogWrite(redpin, bright4);
  delay(x); // Wait for 1000 millisecond(s)
  analogWrite(redpin,bright5);
  delay(x); // Wait for 1000 millisecond(s)
  analogWrite(redpin, bright6);
  delay(x); // Wait for 1000 millisecond(s)
  analogWrite(redpin, bright7);
  delay(x); // Wait for 1000 millisecond(s)
  analogWrite(redpin,bright8);
  delay(x); // Wait for 1000 millisecond(s)
  analogWrite(redpin,bright9);
  delay(x); // Wait for 1000 millisecond(s)
  analogWrite(redpin,bright10);
  delay(x); // Wait for 1000 millisecond(s)
  analogWrite(redpin,bright11);
  delay(x); // Wait for 1000 millisecond(s)
}
