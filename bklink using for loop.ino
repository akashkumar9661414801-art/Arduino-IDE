int redpin=5;
int yellowpin=6;
int yellowtime=500;
int yellowblink=2;
int redblink=3;
int redtime=500;
int j;
void setup()
{
 pinMode  (yellowpin, OUTPUT);
 pinMode  (redpin, OUTPUT);
  Serial.begin(9600);
}

void loop()
{
  for(j=1;j<=yellowblink;j++) 
  {
   digitalWrite(yellowpin,HIGH);
   delay (yellowtime);
   digitalWrite(yellowpin,LOW);
   delay (yellowtime);//****
  }
  for(j=1;j<=redblink;j++)
  {   
  digitalWrite(redpin,HIGH);
  delay (redtime);
  digitalWrite(redpin,LOW);
  delay (redtime);//****
  }
}