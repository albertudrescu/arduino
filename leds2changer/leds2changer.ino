#define LED1_PIN 5
#define LED2_PIN 6

int timeBefore = 0;
int ledOn = 0;

void setup() {
  Serial.begin(9600);
  pinMode(LED1_PIN, OUTPUT);
  pinMode(LED2_PIN, OUTPUT);
}

void loop() {
  unsigned long time = millis();

  if (time - timeBefore >= 2000) {

    if (ledOn == 0) {
      digitalWrite(LED1_PIN, HIGH);
      digitalWrite(LED2_PIN, LOW);
      ledOn = 1;
    } else {
      digitalWrite(LED2_PIN, HIGH);
      digitalWrite(LED1_PIN, LOW);
      ledOn = 0;
    }

    timeBefore = time;
  }
}
