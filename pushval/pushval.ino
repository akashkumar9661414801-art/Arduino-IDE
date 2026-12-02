int pushpin1=5;
int pushpin2=6;
int pushval1;
int pushval2;
void setup() {
  pinMode(pushpin1,INPUT);
  pinMode(pushpin2,OUTPUT);
  Serial.begin(9600);
  // put your setup code here, to run once:

}

void loop() {
  pushval1=digitalRead(pushpin1);
  pushval2=digitalRead(pushpin2);
  Serial.print("pushva1=");
  Serial.println(pushval1);
  Serial.print("pushva2=");
  Serial.println(pushval2);
  delay(1000);
  // put your main code here, to run repeatedly:

}
