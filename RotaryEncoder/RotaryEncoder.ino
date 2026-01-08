#define dt_pin 2
#define clk_pin 3
#define rotaryEncoderButton_pin 4

volatile int envoder_value = 0;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  Serial.println("Hello World");

  pinMode(dt_pin, INPUT_PULLUP);
  pinMode(clk_pin, INPUT_PULLUP);
  pinMode(rotaryEncoderButton_pin, INPUT);
  attachInterrupt(digitalPinToInterrupt(clk_pin), speedChange, CHANGE);
  attachInterrupt(digitalPinToInterrupt(clk_pin), speedChange, CHANGE);

}




void loop() {
  // put your main code here, to run repeatedly
    Serial.println(envoder_value);
    rotaryEncoderButton();
    //delay(1000);
}


void speedChange() {
  // Read the pot value when changed.
  if(digitalRead(clk_pin) == digitalRead(dt_pin)) {

    envoder_value++;
  } 
  else if(digitalRead(clk_pin) != digitalRead(dt_pin)) {
    envoder_value--;
  }
  }

  void rotaryEncoderButton() {
    // Reads the button on the encoder if pressed.
    if(digitalRead(rotaryEncoderButton_pin) == 1)
    {

      envoder_value = 0;
    }
  }
