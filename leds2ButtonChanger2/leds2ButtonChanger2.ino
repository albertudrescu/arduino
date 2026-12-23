#define LED1_PIN 5
#define LED2_PIN 6
#define SW_PIN 2

unsigned long timeBefore = 0;
unsigned long timeBefore2 = 0;
int swBefore = 0;
int ledOn = 0;
int ledOff = 0;

void setup() {
  Serial.begin(9600);
  pinMode(LED1_PIN, OUTPUT);
  pinMode(LED2_PIN, OUTPUT);
  pinMode(SW_PIN, INPUT_PULLUP);
}

void loop() {
  unsigned long time = millis();
  int sw = digitalRead(SW_PIN);

  if (sw != swBefore || ledOff == 1) {
    
    if (time - 40 >= timeBefore2 || ledOff == 1) {

      if (sw == 1 || ledOff == 1) {

        Serial.print(swBefore);
        Serial.print(", ");
        Serial.print(timeBefore2);
        Serial.print(", ");
        Serial.print(time);
        Serial.print(", ");
        Serial.print(sw);
        Serial.print(", ");
        Serial.println(ledOff);
        if (ledOff == 1) {

          if (time - 500 >= timeBefore) {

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

        if (sw == 1 && swBefore == 0 && time - 40 >= timeBefore2) {
          if (ledOff == 1) {
            ledOff = 0;
            digitalWrite(LED1_PIN, LOW);
            digitalWrite(LED2_PIN, LOW);
          } else {
            ledOff = 1;
          }

          timeBefore2 = time;

        }

        Serial.println(ledOff);

      }
    }
  }

  swBefore = sw; 
}
