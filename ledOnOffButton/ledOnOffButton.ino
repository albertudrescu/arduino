#define SW_PIN 2
#define LED_PIN 6

int ledOn = 0;
int swBefore = 1;
unsigned long timeBefore = 0;

void setup() {
  Serial.begin(9600);
  pinMode(SW_PIN, INPUT_PULLUP);
  pinMode(LED_PIN, OUTPUT);
}

void loop() {
  unsigned long time = millis();
  int sw = digitalRead(SW_PIN);

  if (sw != swBefore) {

    if (time - 50 >= timeBefore && sw == 1) {
      
      if (ledOn == 0) {
        digitalWrite(LED_PIN, HIGH);
        ledOn = 1;
      } else {
        digitalWrite(LED_PIN, LOW);
        ledOn = 0;
      }
      timeBefore = time;
    }
  }
  swBefore = sw;
}
