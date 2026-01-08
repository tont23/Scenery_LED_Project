#include <FastLED.h>
#include <avr/pgmspace.h>

#define NUM_LEDS 256
#define DATA_PIN 12

CRGB leds[NUM_LEDS];

// ------------------------
// PATTERN ARRAYS IN PROGMEM
// ------------------------

// Pattern 1
const uint16_t lightpinkLEDs[]   PROGMEM = {3,12,19,28,44,43,52,59,60,67,68,76,75,83,84,91,90,100,99,107,106,116,115,122,123,124,132,139,140,148,147,154,155,156,164,170,171,172,180,187,188,195,197,202,203,204,211,219,220,228,235,236,245,244,243,251,252};
const uint16_t whiteLEDs[]       PROGMEM = {0,13,63,80,85,92,97,102,108,121,133,131,128,149,144,158,163,166,179,174,191,185,196,213,212,210,216,229,227,225,246,242,254};
const uint16_t darkpinkLEDs[]    PROGMEM = {1,2,15,64,65,66,77,78,79,81,82,93,94,95,98,96,109,110,111,114,113,112,125,126,127,129,130,141,142,143,145,146,157,159,160,161,162,173,175,176,177,178,189,190,192,193,194,205,206,207,209,208,221,222,223,224,226,237,238,239,240,241,253,255};
const uint16_t darkerpinkLEDs[]  PROGMEM = {4,11,20,27,26,37,42,53,58,69,74,86,88};
const uint16_t darkerrpinkLEDs[] PROGMEM = {5,10,21,25,38,40,41,54,55,56,57,70,71,72,73,87};
const uint16_t purpleLEDs[]      PROGMEM = {6,9,22,7,8,23,24,39};
const uint16_t yellowLEDs[]      PROGMEM = {89,101,103,104,105,117,118,119,120,134,135,136,137,138,150,151,152,153,167,165,168,169,181,182,183,184,186,198,199,200,201,214,215,217,218,230,231,232,233,234,247,248,249,250};
const uint16_t orangeLEDs[]      PROGMEM = {18,30,34,46,50};
const uint16_t orangeyellowLEDs[]PROGMEM = {14,17,16,31,32,33,47,48,49,51,62,61};
const uint16_t brownLEDs[]       PROGMEM = {29,35,36,45};

// Pattern 2
const uint16_t lightpink2LEDs[]   PROGMEM = {3,12,19,28,44,43,52,59,60,67,68,76,75,83,84,85,91,90,92,100,99,107,106,116,115,122,123,124,132,139,140,148,147,154,155,156,164,170,171,172,180,187,188,195,197,202,203,204,211,219,220,228,235,236,245,244,243,251,252};
const uint16_t white2LEDs[]       PROGMEM = {2,64,89,95,78,76,97,108,99,111,127,116,105,131,134,144,149,147,151,167,159,175,178,156,163,169,185,187,191,174,179,192,196,209,224,182,210,212,213,219,225,227,229,242,246,254,250,245,217};
const uint16_t darkpink2LEDs[]    PROGMEM = {0,1,13,15,63,64,65,66,77,78,79,80,81,82,93,94,95,98,96,109,110,114,113,112,128,125,126,127,129,130,141,142,143,145,146,157,158,159,160,161,162,173,175,176,177,178,189,190,192,193,194,205,206,207,209,208,221,222,223,224,226,237,238,239,240,241,253,255};
const uint16_t darkerpink2LEDs[]  PROGMEM = {4,11,20,27,26,37,42,53,58,69,74,86,88};
const uint16_t darkerrpink2LEDs[] PROGMEM = {5,10,21,25,38,40,41,54,55,56,57,70,71,72,73,87};
const uint16_t purple2LEDs[]      PROGMEM = {6,9,22,7,8,23,24,39};
const uint16_t yellow2LEDs[]      PROGMEM = {101,102,103,104,105,117,118,119,120,121,133,134,135,136,137,138,150,152,153,166,167,165,168,169,181,182,183,184,186,198,199,200,201,214,215,216,217,218,230,231,232,233,234,247,248,249,250};
const uint16_t orange2LEDs[]      PROGMEM = {18,30,34,46,50};
const uint16_t orangeyellow2LEDs[]PROGMEM = {14,17,16,31,32,33,47,48,49,51,62,61};
const uint16_t brown2LEDs[]       PROGMEM = {29,35,36,45};

// Pattern 3
const uint16_t lightpink3LEDs[]   PROGMEM = {3,12,19,28,44,43,52,59,60,67,68,76,75,83,84,85,91,92,100,99,107,106,116,115,122,123,124,139,140,147,154,155,156,164,170,171,172,180,187,188,195,197,202,203,204,219,228,236,245,244,243,251,252};
const uint16_t white3LEDs[]       PROGMEM = {1,2,63,64,77,65,89,90,95,78,76,97,108,99,98,104,109,111,112,127,116,105,131,132,133,134,144,149,147,148,151,152,167,168,159,175,178,156,163,169,185,187,188,191,174,179,192,196,211,217,218,209,220,224,234,182,210,212,213,219,225,227,229,235,242,246,254,250,245,217};
const uint16_t darkpink3LEDs[]    PROGMEM = {0,13,15,64,66,78,79,80,81,82,93,94,95,96,110,114,113,128,125,126,127,129,130,141,142,143,145,146,157,158,159,160,161,162,173,175,176,177,178,189,190,192,193,194,205,206,207,209,208,221,222,223,224,226,237,238,239,240,241,253,255};
const uint16_t darkerpink3LEDs[]  PROGMEM = {4,11,20,27,26,37,42,53,58,69,74,86,88};
const uint16_t darkerrpink3LEDs[] PROGMEM = {5,10,21,25,38,40,41,54,55,56,57,70,71,72,73,87};
const uint16_t purple3LEDs[]      PROGMEM = {6,9,22,7,8,23,24,39};
const uint16_t yellow3LEDs[]      PROGMEM = {101,102,103,105,117,118,119,120,121,135,136,137,138,150,153,166,167,165,169,181,182,183,184,186,198,199,200,201,214,215,216,218,230,231,232,233,247,248,249,250};
const uint16_t orange3LEDs[]      PROGMEM = {18,30,34,46,50};
const uint16_t orangeyellow3LEDs[]PROGMEM = {14,17,16,31,32,33,47,48,49,51,62,61};
const uint16_t brown3LEDs[]       PROGMEM = {29,35,36,45};

// Pattern 4
const uint16_t lightpink4LEDs[]   PROGMEM = {3,12,19,28,44,43,52,59,60,67,68,76,75,83,84,85,91,92,100,99,107,106,116,115,122,123,124,139,140,147,154,155,156,164,170,171,172,180,187,188,195,197,202,204,234,236,245,244,243,251,252};
const uint16_t white4LEDs[]       PROGMEM = {1,2,63,64,77,65,89,90,95,78,76,97,108,99,98,104,109,111,112,127,116,105,131,132,133,134,144,149,147,148,151,152,167,168,159,175,178,156,163,169,185,187,188,191,174,179,192,196,203,211,217,218,219,209,220,221,224,228,182,212,213,219,225,227,229,235,242,246,254,250,245};
const uint16_t darkpink4LEDs[]    PROGMEM = {0,13,15,64,66,78,79,80,81,82,93,94,95,96,110,114,113,128,125,126,127,129,130,141,142,143,145,146,157,158,159,160,161,162,173,175,176,177,178,189,190,192,193,194,205,206,207,209,210,208,222,223,224,226,237,238,239,240,241,253,255};
const uint16_t darkerpink4LEDs[]  PROGMEM = {4,11,20,27,26,37,42,53,58,69,74,86,88};
const uint16_t darkerrpink4LEDs[] PROGMEM = {5,10,21,25,38,40,41,54,55,56,57,70,71,72,73,87};
const uint16_t purple4LEDs[]      PROGMEM = {6,9,22,7,8,23,24,39};
const uint16_t yellow4LEDs[]      PROGMEM = {101,102,103,105,117,118,119,120,121,135,136,137,138,150,153,166,167,165,169,181,182,183,184,186,198,199,200,201,214,215,216,230,231,232,233,247,248,249,250};
const uint16_t orange4LEDs[]      PROGMEM = {18,30,34,46,50};
const uint16_t orangeyellow4LEDs[]PROGMEM = {14,17,16,31,32,33,47,48,49,51,62,61};
const uint16_t brown4LEDs[]       PROGMEM = {29,35,36,45};

// ----------------------------
// Cadence-style PROGMEM setter
// ----------------------------
void setLEDColors_P(const uint16_t* arr, uint16_t len, CRGB color) {
  for (uint16_t i = 0; i < len; i++) {
    uint16_t idx = pgm_read_word(&arr[i]);
    if (idx < NUM_LEDS) leds[idx] = color;
  }
}

void setup() {
  delay(1000);
  FastLED.addLeds<WS2811, DATA_PIN, GRB>(leds, NUM_LEDS);
  FastLED.clear();
  FastLED.setBrightness(7);
  delay(500);
}

void loop() {
  const CRGB LIGHTPINK    = CRGB(236,132,155);
  const CRGB WHITE        = CRGB(255,255,255);
  const CRGB DARKPINK     = CRGB(220,93,124);
  const CRGB DARKERPINK   = CRGB(200,25,128);
  const CRGB DARKERRPINK  = CRGB(196,6,128);
  const CRGB PURPLE       = CRGB(176,2,129);
  const CRGB YELLOW       = CRGB(247,167,46);
  const CRGB ORANGE       = CRGB(244,127,37);
  const CRGB ORANGEYELLOW = CRGB(247,172,56);
  const CRGB BROWN        = CRGB(155,77,47);

  // -------- Pattern 1 --------
  setLEDColors_P(lightpinkLEDs,   sizeof(lightpinkLEDs)/2,   LIGHTPINK);
  setLEDColors_P(whiteLEDs,       sizeof(whiteLEDs)/2,       WHITE);
  setLEDColors_P(darkpinkLEDs,    sizeof(darkpinkLEDs)/2,    DARKPINK);
  setLEDColors_P(darkerpinkLEDs,  sizeof(darkerpinkLEDs)/2,  DARKERPINK);
  setLEDColors_P(darkerrpinkLEDs, sizeof(darkerrpinkLEDs)/2, DARKERRPINK);
  setLEDColors_P(purpleLEDs,      sizeof(purpleLEDs)/2,      PURPLE);
  setLEDColors_P(yellowLEDs,      sizeof(yellowLEDs)/2,      YELLOW);
  setLEDColors_P(orangeLEDs,      sizeof(orangeLEDs)/2,      ORANGE);
  setLEDColors_P(orangeyellowLEDs,sizeof(orangeyellowLEDs)/2,ORANGEYELLOW);
  setLEDColors_P(brownLEDs,       sizeof(brownLEDs)/2,       BROWN);

  FastLED.show();
  delay(2000);
  FastLED.clear();

  // -------- Pattern 2 --------
  setLEDColors_P(lightpink2LEDs,   sizeof(lightpink2LEDs)/2,   LIGHTPINK);
  setLEDColors_P(white2LEDs,       sizeof(white2LEDs)/2,       WHITE);
  setLEDColors_P(darkpink2LEDs,    sizeof(darkpink2LEDs)/2,    DARKPINK);
  setLEDColors_P(darkerpink2LEDs,  sizeof(darkerpink2LEDs)/2,  DARKERPINK);
  setLEDColors_P(darkerrpink2LEDs, sizeof(darkerrpink2LEDs)/2, DARKERRPINK);
  setLEDColors_P(purple2LEDs,      sizeof(purple2LEDs)/2,      PURPLE);
  setLEDColors_P(yellow2LEDs,      sizeof(yellow2LEDs)/2,      YELLOW);
  setLEDColors_P(orange2LEDs,      sizeof(orange2LEDs)/2,      ORANGE);
  setLEDColors_P(orangeyellow2LEDs,sizeof(orangeyellow2LEDs)/2,ORANGEYELLOW);
  setLEDColors_P(brown2LEDs,       sizeof(brown2LEDs)/2,       BROWN);

  FastLED.show();
  delay(750);
  FastLED.clear();

  // -------- Pattern 2 again (kept because Tony’s original repeats it) --------
  setLEDColors_P(lightpink2LEDs,   sizeof(lightpink2LEDs)/2,   LIGHTPINK);
  setLEDColors_P(white2LEDs,       sizeof(white2LEDs)/2,       WHITE);
  setLEDColors_P(darkpink2LEDs,    sizeof(darkpink2LEDs)/2,    DARKPINK);
  setLEDColors_P(darkerpink2LEDs,  sizeof(darkerpink2LEDs)/2,  DARKERPINK);
  setLEDColors_P(darkerrpink2LEDs, sizeof(darkerrpink2LEDs)/2, DARKERRPINK);
  setLEDColors_P(purple2LEDs,      sizeof(purple2LEDs)/2,      PURPLE);
  setLEDColors_P(yellow2LEDs,      sizeof(yellow2LEDs)/2,      YELLOW);
  setLEDColors_P(orange2LEDs,      sizeof(orange2LEDs)/2,      ORANGE);
  setLEDColors_P(orangeyellow2LEDs,sizeof(orangeyellow2LEDs)/2,ORANGEYELLOW);
  setLEDColors_P(brown2LEDs,       sizeof(brown2LEDs)/2,       BROWN);

  FastLED.show();
  delay(500);
  FastLED.clear();

  // -------- Pattern 3 --------
  setLEDColors_P(lightpink3LEDs,   sizeof(lightpink3LEDs)/2,   LIGHTPINK);
  setLEDColors_P(white3LEDs,       sizeof(white3LEDs)/2,       WHITE);
  setLEDColors_P(darkpink3LEDs,    sizeof(darkpink3LEDs)/2,    DARKPINK);
  setLEDColors_P(darkerpink3LEDs,  sizeof(darkerpink3LEDs)/2,  DARKERPINK);
  setLEDColors_P(darkerrpink3LEDs, sizeof(darkerrpink3LEDs)/2, DARKERRPINK);
  setLEDColors_P(purple3LEDs,      sizeof(purple3LEDs)/2,      PURPLE);
  setLEDColors_P(yellow3LEDs,      sizeof(yellow3LEDs)/2,      YELLOW);
  setLEDColors_P(orange3LEDs,      sizeof(orange3LEDs)/2,      ORANGE);
  setLEDColors_P(orangeyellow3LEDs,sizeof(orangeyellow3LEDs)/2,ORANGEYELLOW);
  setLEDColors_P(brown3LEDs,       sizeof(brown3LEDs)/2,       BROWN);

  FastLED.show();
  delay(2000);
  FastLED.clear();

  // -------- Pattern 3 --------
  setLEDColors_P(lightpink4LEDs,   sizeof(lightpink4LEDs)/2,   LIGHTPINK);
  setLEDColors_P(white4LEDs,       sizeof(white4LEDs)/2,       WHITE);
  setLEDColors_P(darkpink4LEDs,    sizeof(darkpink4LEDs)/2,    DARKPINK);
  setLEDColors_P(darkerpink4LEDs,  sizeof(darkerpink4LEDs)/2,  DARKERPINK);
  setLEDColors_P(darkerrpink4LEDs, sizeof(darkerrpink4LEDs)/2, DARKERRPINK);
  setLEDColors_P(purple4LEDs,      sizeof(purple4LEDs)/2,      PURPLE);
  setLEDColors_P(yellow4LEDs,      sizeof(yellow4LEDs)/2,      YELLOW);
  setLEDColors_P(orange4LEDs,      sizeof(orange4LEDs)/2,      ORANGE);
  setLEDColors_P(orangeyellow4LEDs,sizeof(orangeyellow4LEDs)/2,ORANGEYELLOW);
  setLEDColors_P(brown4LEDs,       sizeof(brown4LEDs)/2,       BROWN);

  FastLED.show();
  delay(4000);
  FastLED.clear();
}