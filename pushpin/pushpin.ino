int pushpin=7;
int ledpin=6;
int pushval;
void setup() {
  pinMode(pushpin,INPUT);
  pinMode(ledpin,OUTPUT);
  Serial.begin(9600);
  // put your setup code here, to run once:

}

void loop() {
pushval=digitalRead(pushpin);
Serial.println(pushval);
if(pushval==1){
  digitalWrite(ledpin,HIGH);
  
  }
if(pushval==0){
  digitalWrite(ledpin,LOW);
  
}
  // put your main code here, to run repeatedly:

}
