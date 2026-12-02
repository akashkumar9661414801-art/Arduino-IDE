int readpin=A3;
float v2=0;
int x=1000;
int readval;
void setup()
{
  pinMode(readpin, INPUT);
  Serial.begin(9600);
}

void loop()
{
  readval=analogRead(readpin);
  v2=(5./1024.)*readval;
  Serial.println(v2);
  delay(x);
}