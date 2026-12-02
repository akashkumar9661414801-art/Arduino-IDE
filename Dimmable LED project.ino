int potpin=A1;
int gpin=6;
float potval;
float ledval;
void setup()
{
  pinMode(potpin,INPUT);
  pinMode(gpin,OUTPUT);
  Serial.begin(9600); 
}

void loop()
{
 potval=analogRead(potpin);
 ledval=(255./1023.)*potval; 
 analogWrite(gpin,ledval);
 Serial.println(ledval); 
}