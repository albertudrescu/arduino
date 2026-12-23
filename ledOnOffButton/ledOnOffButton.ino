#define SW_PIN 2
#define LED_PIN 6

int ledOn = 0;
int swBefore = 1;

unsigned long time = 0;
unsigned long swTimeBefore = 0;

void setup() {
  Serial.begin(9600);
  pinMode(SW_PIN, INPUT_PULLUP);
  pinMode(LED_PIN, OUTPUT);
}

bool isButtonPressed() {
  int sw = digitalRead(SW_PIN);

  bool result = false;

  if (sw == 1 && sw != swBefore && time - 50 >= swTimeBefore) {
    result = true;
    swTimeBefore = time;
  }
  swBefore = sw;

  return result;
}

void loop() {
  time = millis();

  bool buttonPressed = isButtonPressed();

  if (buttonPressed) {
    if (ledOn == 0) {
      ledOn = 1;
    } else {
      ledOn = 0;
    }
  }

  if (ledOn == 1) {
    digitalWrite(LED_PIN, HIGH);
  } else {
    digitalWrite(LED_PIN, LOW);
  }

}
