int greenled=0;
int yellowled=1;
int blueled=2;
int redled=3;
int x=1000;
void setup()
{
  pinMode(greenled, OUTPUT);
  pinMode(yellowled, OUTPUT);
  pinMode(blueled, OUTPUT);
  pinMode(redled, OUTPUT);
}

void loop()
{

  digitalWrite(greenled, LOW);
  digitalWrite(yellowled, LOW);
  digitalWrite(blueled, LOW);
  digitalWrite(redled, LOW);
  delay(x); // Wait for 1000 millisecond(s)/0
  digitalWrite(greenled, HIGH);
  digitalWrite(yellowled, LOW);
  digitalWrite(blueled, LOW);
  digitalWrite(redled, LOW);
  delay(x); // Wait for 1000 millisecond(s)/1
  digitalWrite(greenled, LOW);
  digitalWrite(yellowled, HIGH);
  digitalWrite(blueled, LOW);
  digitalWrite(redled, LOW);
  delay(x); // Wait for 1000 millisecond(s)/2
  digitalWrite(greenled, HIGH);
  digitalWrite(yellowled, HIGH);
  digitalWrite(blueled, LOW);
  digitalWrite(redled, LOW);
  delay(x); // Wait for 1000 millisecond(s)/3
  digitalWrite(greenled, LOW);
  digitalWrite(yellowled, LOW);
  digitalWrite(blueled, HIGH);
  digitalWrite(redled, LOW);
  delay(x); // Wait for 1000 millisecond(s)/4
  digitalWrite(greenled, LOW);
  digitalWrite(yellowled, HIGH);
  digitalWrite(blueled, LOW);
  digitalWrite(redled, HIGH);
  delay(x); // Wait for 1000 millisecond(s)/5
  digitalWrite(greenled, LOW);
  digitalWrite(yellowled, HIGH);
  digitalWrite(blueled, HIGH);
  digitalWrite(redled, LOW);
  delay(x); // Wait for 1000 millisecond(s)/6
  digitalWrite(greenled, HIGH);
  digitalWrite(yellowled, HIGH);
  digitalWrite(blueled, HIGH);
  digitalWrite(redled, LOW);
  delay(x); // Wait for 1000 millisecond(s)/7
  digitalWrite(greenled, LOW);
  digitalWrite(yellowled, LOW);
  digitalWrite(blueled, LOW);
  digitalWrite(redled, HIGH);
  delay(x); // Wait for 1000 millisecond(s)/8
  digitalWrite(greenled, LOW);
  digitalWrite(yellowled, HIGH);
  digitalWrite(blueled, HIGH);
  digitalWrite(redled, LOW);
  delay(x); // Wait for 1000 millisecond(s)/9
  digitalWrite(greenled, LOW);
  digitalWrite(yellowled, HIGH);
  digitalWrite(blueled, LOW);
  digitalWrite(redled, HIGH);
  delay(x); // Wait for 1000 millisecond(s)/10
   digitalWrite(greenled, HIGH);
  digitalWrite(yellowled, HIGH);
  digitalWrite(blueled, LOW);
  digitalWrite(redled, HIGH);
  delay(x); // Wait for 1000 millisecond(s)/11
   digitalWrite(greenled, LOW);
  digitalWrite(yellowled, LOW);
  digitalWrite(blueled,HIGH);
  digitalWrite(redled, HIGH);
  delay(x); // Wait for 1000 millisecond(s)/12
   digitalWrite(greenled, HIGH);
  digitalWrite(yellowled, LOW);
  digitalWrite(blueled,HIGH);
  digitalWrite(redled, HIGH);
  delay(x); // Wait for 1000 millisecond(s)/13
   digitalWrite(greenled, LOW);
  digitalWrite(yellowled, HIGH);
  digitalWrite(blueled,HIGH);
  digitalWrite(redled, HIGH);
  delay(x); // Wait for 1000 millisecond(s)/14
   digitalWrite(greenled, HIGH);
  digitalWrite(yellowled, HIGH);
  digitalWrite(blueled, HIGH);
  digitalWrite(redled, HIGH);
  delay(10000); // Wait for 1000 millisecond(s)/15
  
}