#ifndef LED_BUILTIN
#define LED_BUILTIN 13
#endif

const int LED_PIN = LED_BUILTIN;
const unsigned long INTERVALO_PARPADEO_MS = 500;

int estadoLed = LOW;
unsigned long ultimoCambioMs = 0;

// Conmuta el LED de forma no bloqueante cada INTERVALO_PARPADEO_MS usando millis().
void actualizarParpadeo() {
  unsigned long ahoraMs = millis();

  // La resta sin signo maneja correctamente el desbordamiento de millis().
  if (ahoraMs - ultimoCambioMs < INTERVALO_PARPADEO_MS) {
    return;
  }

  ultimoCambioMs = ahoraMs;
  estadoLed = (estadoLed == LOW) ? HIGH : LOW;
  digitalWrite(LED_PIN, estadoLed);
}

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  Serial.print("hola");

  pinMode(LED_PIN, OUTPUT);
  digitalWrite(LED_PIN, estadoLed);
  ultimoCambioMs = millis();
}

void loop() {
  // put your main code here, to run repeatedly:
  while (1) {
    // comprobar teclado
   // cambio desde github
    actualizarParpadeo();
  }

}
