int mynumber;
String msg=" please enter your number: ";
String msg2="your number is: ";
void setup()
{
 Serial.begin(9600);
}

void loop()
{
  Serial.println(msg);
  while(Serial.available()==0){
  }
  mynumber=Serial.parseInt();
  Serial.print(msg2);
  Serial.println(mynumber);
}