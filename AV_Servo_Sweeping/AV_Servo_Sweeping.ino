#include <Servo.h>

Servo myservo;  // create servo object to control a servo

int redPin =  14;
int greenPin =  18;
int bluePin =  15;
int redIntensity = 0;
int state = 0;
int val;
int delayTime = 10;

void setup()   {                
  pinMode(redPin, OUTPUT);
  pinMode(greenPin, OUTPUT);
  pinMode(bluePin, OUTPUT);
  myservo.attach(9);  // attaches the servo on pin 9 to the servo object  
  Serial.begin(9600);
}



void loop()                     
{
  if (state == 0)
  {
    // set all 3 pins to the desired intensity
    analogWrite(redPin, redIntensity);
//    analogWrite(greenPin, 255 - redIntensity);
    analogWrite(bluePin, 0);
    val = map(redIntensity, 0, 255, 0, 200);     // scale it to use it with the servo (value between 0 and 180)
    myservo.write(val);                  // sets the servo position according to the scaled value


    // remain at this color, but not for very long
    delay(delayTime);
    
    // increase the red
    redIntensity = redIntensity + 1;
    
    // since 255 is the maximum, set it back to 0
    // when it increments beyond 255
    if (redIntensity > 254) {
      state = 10;
    }
    Serial.print("Sweep Val: ");
    Serial.print(redIntensity);
    Serial.print("\t");
    Serial.print("\t");
    Serial.print("Controller Angle: ");
    Serial.print(val);
    Serial.println();
  }
  else if (state == 10)
    {
      // set all 3 pins to the desired intensity
      analogWrite(redPin, redIntensity);
 //     analogWrite(greenPin, 255 - redIntensity);
      analogWrite(bluePin, 0);
      val = map(redIntensity, 0, 255, 0, 200);     // scale it to use it with the servo (value between 0 and 180)
      myservo.write(val);                  // sets the servo position according to the scaled value
      // remain at this color, but not for very long
      delay(delayTime);
      
      // increase the red
      redIntensity = redIntensity - 1;
      
      // since 255 is the maximum, set it back to 0
      // when it increments beyond 255
      if (redIntensity < 1) {
        state = 0;
      }
    Serial.print("Sweep Val: ");
    Serial.print(redIntensity);
    Serial.print("\t");
    Serial.print("\t");
    Serial.print("Controller Angle: ");
    Serial.print(val);
    Serial.println();
    }
}