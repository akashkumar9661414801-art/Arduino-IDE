int redpin=13;
int bluepin=10;
int yellowpin=8;
String led;
String red;
String blue;
String yellow;
String msg2="which LED you want to blink ";
String msg="your led is: ";
void setup()
{
 Serial.begin(9600);
 pinMode(redpin,OUTPUT);
 pinMode(bluepin,OUTPUT);
 pinMode(yellowpin,OUTPUT);
}
void loop()
{
  while(Serial.available()==0)
  {  
  }
Serial.println(msg2);
led=Serial.readString();
Serial.println(msg);
Serial.print(led);
  if (led=="red"){
  digitalWrite(redpin,HIGH);  
  } if (led=="blue"){ 
   digitalWrite(bluepin,HIGH);
  }if (led=="yellow"){ 
   digitalWrite(yellowpin,HIGH);
  }while(Serial.available()==0)
  {  
  }
   digitalWrite(redpin,LOW); 
  digitalWrite(bluepin,LOW);
   digitalWrite(yellowpin,LOW);
}