#define LED1_PIN 5
#define LED2_PIN 6
#define SW_PIN 2

unsigned long timeBefore = 0;
int ledOn = 0;
int swBefore = 0;

void setup() {
  Serial.begin(9600);
  pinMode(LED1_PIN, OUTPUT);
  pinMode(LED2_PIN, OUTPUT);
  pinMode(SW_PIN, INPUT_PULLUP);
}

void loop() {
  unsigned long time = millis();
  int sw = digitalRead(SW_PIN);

  if (sw != swBefore) {

    if (time - 20 >= timeBefore) {

      if (sw == 1) {
        if (ledOn == 0) {
          digitalWrite(LED1_PIN, HIGH);
          digitalWrite(LED2_PIN, LOW);
          ledOn = 1;
        } else {
          digitalWrite(LED1_PIN, LOW);
          digitalWrite(LED2_PIN, HIGH);
          ledOn = 0;
        }
      }
      timeBefore = time;
    }
  }
  swBefore = sw;
}
