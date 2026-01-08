#include <Arduino.h>
#include <TM1637Display.h>

// Module connection pins (Digital Pins)
#define CLK A5
#define DIO A4

// The amount of time (in milliseconds) between tests
#define TEST_DELAY   2000

    uint8_t data[] = { 0xff, 0xff, 0xff, 0xff };
    uint8_t blank[] = { 0x00, 0x00, 0x00, 0x00 };

const uint8_t SEG_DONE[] = {
	SEG_B | SEG_C | SEG_D | SEG_E | SEG_G,           // d
	SEG_A | SEG_B | SEG_C | SEG_D | SEG_E | SEG_F,   // O
	SEG_C | SEG_E | SEG_G,                           // n
	SEG_A | SEG_D | SEG_E | SEG_F | SEG_G            // E
	};

TM1637Display display(CLK, DIO);


void setup()
{

    display.setBrightness(0x0B);
}

void loop()
{

  // Selectively set different digits
  data[0] = display.encodeDigit(5);
  data[1] = display.encodeDigit(5);
  data[2] = display.encodeDigit(5);
  data[3] = display.encodeDigit(5);
  display.setSegments(data);
  delay(TEST_DELAY);

}
