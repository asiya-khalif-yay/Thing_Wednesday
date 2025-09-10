
#include <Servo.h>
Servo myservo;

void setup() {
  // put your setup code here, to run once:

myservo.attach(6);


}

void loop() {
  // put your main code here, to run repeatedly:
 

 int x= analogRead(3);

 if (x==892) {
   myservo.write(0);
 }
 
  if (x==671) {
   myservo.write(20);
 }

 if (x==500) {
   myservo.write(50);
 }

  if (x==330) {
   myservo.write(70);
 }

 if (x==270) {
   myservo.write(130);
 }
 
  if (x==0) {
   myservo.write(160);
 }

}
