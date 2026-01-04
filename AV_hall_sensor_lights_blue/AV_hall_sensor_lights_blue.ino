int redPin =  14;
int greenPin =  18;
int bluePin =  15;
int hallInput = 2;

void setup()   {
  pinMode(redPin, OUTPUT);
  pinMode(greenPin, OUTPUT);
  pinMode(bluePin, OUTPUT);
  pinMode(hallInput, INPUT);
    // initialize serial communication at 9600 bits per second:
  Serial.begin(9600);
}

int redIntensity = 0;
int blueIntensity = 255;
void loop()                     
{
  // read the pot position
  redIntensity = analogRead(A8) / 4;
  
  // set all 3 pins to the desired intensity
  analogWrite(redPin, redIntensity);
  analogWrite(greenPin, 255 - redIntensity);
  analogWrite(bluePin, blueIntensity);

  // remain at this color, but not for very long
    int hallState = digitalRead(hallInput);
  // print out the state of the button:
  Serial.println(hallState);
  delay(10);
  blueIntensity = 255;
  if (hallState == 1) {
    blueIntensity = 0;
  }
  else {
    blueIntensity = 255;
  }
  
  
}