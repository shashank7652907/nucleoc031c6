unsigned long previousMillis = 0;   // stores last time LED was toggled
const long interval = 500;          // 500 ms interval

void setup() {
  pinMode(LED_BUILTIN, OUTPUT);     // onboard LED
  Serial.begin(115200);             // serial debug
}

void loop() {
  unsigned long currentMillis = millis();  // current time in ms

  // check if interval passed
  if (currentMillis - previousMillis >= interval) {
    previousMillis = currentMillis;        // reset last toggle time
    digitalWrite(LED_BUILTIN, !digitalRead(LED_BUILTIN)); // toggle LED
    Serial.println("LED toggled");
  }

  // you can read buttons or sensors here without blocking
}

