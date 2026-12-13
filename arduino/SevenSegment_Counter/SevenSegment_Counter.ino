const byte SEGMENT_PINS[7] = {2, 3, 4, 5, 6, 7, 8};

const byte DIGIT_PATTERNS[10] = {
  0b1111110,
  0b0110000,
  0b1101101,
  0b1111001,
  0b0110011,
  0b1011011,
  0b1011111,
  0b1110000,
  0b1111111,
  0b1111011
};

const unsigned long DIGIT_DELAY_MS = 1000;

void showDigit(byte digit) {
  for (byte i = 0; i < 7; i++) {
    digitalWrite(SEGMENT_PINS[i], bitRead(DIGIT_PATTERNS[digit], 6 - i));
  }
}

void setup() {
  for (byte i = 0; i < 7; i++) {
    pinMode(SEGMENT_PINS[i], OUTPUT);
    digitalWrite(SEGMENT_PINS[i], LOW);
  }
}

void loop() {
  for (byte digit = 0; digit <= 9; digit++) {
    showDigit(digit);
    delay(DIGIT_DELAY_MS);
  }
}
