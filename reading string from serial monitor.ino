String myname;
String msg="what is your name:";
String msg2="Hello";
String msg3=" welcome to arduino";
void setup()
{
 Serial.begin(9600);
}

void loop()
{
 Serial.print(msg);
  while(Serial.available()==0){
  }
  myname=Serial.readString();
  Serial.println(msg2);
  Serial.println(myname);
  Serial.println(msg3);
}