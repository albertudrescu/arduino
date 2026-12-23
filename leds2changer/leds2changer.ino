#define LED1_PIN 5
#define LED2_PIN 6

int ledsOnTimeBefore = 0;
int ledsOnIndex = 0;

void setup() {
  Serial.begin(9600);
  pinMode(LED1_PIN, OUTPUT);
  pinMode(LED2_PIN, OUTPUT);
}

void loop() {
  unsigned long time = millis();

  if (time - ledsOnTimeBefore >= 2000) {

    if (ledsOnIndex == 0) {
      digitalWrite(LED1_PIN, HIGH);
      digitalWrite(LED2_PIN, LOW);
      ledsOnIndex = 1;
    } else {
      digitalWrite(LED2_PIN, HIGH);
      digitalWrite(LED1_PIN, LOW);
      ledsOnIndex = 0;
    }

    ledsOnTimeBefore = time;
  }
}


