int readpin=A4;
int buzzpin=11;
int potval;
int redpin=2;
int greenpin=4;
int bluepin=7;
String buzzval;
String msg="your potval=";
void setup() {
  pinMode(readpin,INPUT);
  pinMode(redpin,OUTPUT);
  pinMode(greenpin,OUTPUT);
  pinMode(bluepin,OUTPUT);
  pinMode(buzzpin,OUTPUT);
  Serial.begin(9600);
  // put your setup code here, to run once:

}

void loop() {
  potval=analogRead(readpin);
  Serial.println(potval);
  if(potval>=900){
    digitalWrite(buzzpin,HIGH);
  digitalWrite(redpin,LOW);
  digitalWrite(bluepin,HIGH);
  digitalWrite(greenpin,HIGH);
  }
  if(potval<900){
  digitalWrite(redpin,HIGH);
  digitalWrite(bluepin,LOW);
  digitalWrite(greenpin,HIGH);
  }

}
