int buttonPin = 2; //Button pin
int buttonLED = 11; //LED pin
int blinkLED = 12; //blinking LED pin
volatile int buttonState; //

void buttonInterrupt() { //function will be called to excecute blinking of code
  buttonState = digitalRead(buttonPin);
  if (buttonState == HIGH) {
    digitalWrite(buttonLED, LOW);
  }
  if (buttonState == LOW) {
    digitalWrite(buttonLED, HIGH);
  }
}

void setup() {
  pinMode(buttonPin, INPUT_PULLUP); //Set up each pin accordingly
  pinMode(buttonLED, OUTPUT);
  pinMode(blinkLED, OUTPUT);
  attachInterrupt(digitalPinToInterrupt(buttonPin), buttonInterrupt, CHANGE);
} //Tells arduino to jump to interrupt function if button is pressed

void loop() { //Blinking LED while arduino multitasks with interrupt
  digitalWrite(blinkLED, HIGH);
  delay(200);
  digitalWrite(blinkLED, LOW);
  delay(200);
}
