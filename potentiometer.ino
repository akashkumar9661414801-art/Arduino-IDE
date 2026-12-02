int readpin=A3;
float readval;
float v2;
int x=1000;
void setup()
{
 Serial.begin(9600);
}

void loop()
{
 readval=analogRead(readpin);
 v2=(5./1023.)*readval;
 Serial.println(v2);
 delay(x);
}