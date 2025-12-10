#include <Arduino.h> 

#define SENSOR_PIN 4     // Pin del sensor capacitivo
#define LED_R 18          // LED rojo
#define LED_G 19          // LED verde
#define LED_B 21          // LED azul
#define BUZZER 23         // Pin del buzzer

bool activado = false;

void setup() {
  pinMode(SENSOR_PIN, INPUT);
  pinMode(LED_R, OUTPUT);
  pinMode(LED_G, OUTPUT);
  pinMode(LED_B, OUTPUT);
  pinMode(BUZZER, OUTPUT);
  Serial.begin(115200);
}

void loop() { 
  int sensorValue = digitalRead(SENSOR_PIN);
  digitalWrite(LED_R, LOW);
  digitalWrite(LED_G, LOW);
  digitalWrite(LED_B, LOW);

  if (sensorValue == HIGH && !activado) {
    activado = true;
    Serial.println("Contacto detectado: ¡Encendiendo el árbol!");
    encenderLuces();
    reproducirVillancico();
    delay(3000); // Mantiene encendido por 3 segundos
    apagarLuces();
    delay(1000);
    activado = false;
  }
}

// Función para encender luces en secuencia
void encenderLuces() {
  digitalWrite(LED_R, HIGH);
  delay(300);
  digitalWrite(LED_G, HIGH);
  delay(300);
  digitalWrite(LED_B, HIGH);
  delay(300);
}

// Función para apagar las luces
void apagarLuces() {
  digitalWrite(LED_R, LOW);
  digitalWrite(LED_G, LOW);
  digitalWrite(LED_B, LOW);
}

// Villancico simple (fragmento de "Jingle Bells")
void reproducirVillancico() {
  int melody[] = {262, 262, 262, 262, 262, 262, 262, 294, 220, 247, 262};
  int duration = 200;

  for (int i = 0; i < 11; i++) {
    tone(BUZZER, melody[i], duration);
    delay(250);
  }
  noTone(BUZZER);
}
