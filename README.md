# Árbol de Navidad interactivo con ESP32

Descripción
-----------
Proyecto sencillo que convierte un ESP32 en el controlador de un árbol de Navidad interactivo: cuando se detecta un contacto en el sensor (entrada digital), el ESP32 enciende una secuencia de tres LEDs (RGB por separado) y reproduce un fragmento de villancico con un zumbador.

Resumen del sketch
-------------------
El fichero principal `pruebaClase1.ino` usa funciones básicas de Arduino y no necesita librerías externas. Extracto de las constantes usadas en el sketch:

```cpp
#define SENSOR_PIN 4     // Pin del sensor (entrada digital / sensor capacitivo)
#define LED_R 18         // LED rojo
#define LED_G 19         // LED verde
#define LED_B 21         // LED azul
#define BUZZER 23        // Pin del buzzer

// Serial a 115200 baudios
```

Comportamiento clave (tal como implementado)
--------------------------------------------
- El sketch configura los pines como entradas/salidas y abre el puerto serie a 115200.
- Cuando `digitalRead(SENSOR_PIN)` devuelve HIGH y la variable `activado` es false, se realiza la secuencia:
  1. Se marca `activado = true` y se imprime "Contacto detectado: ¡Encendiendo el árbol!" en el Monitor serie.
  2. Se llaman `encenderLuces()` y `reproducirVillancico()`.
  3. El árbol se mantiene encendido 3 segundos (`delay(3000)`), luego se apagan las luces y se libera el estado para futuras detecciones.
- La melodía reproducida es un fragmento (arreglo de frecuencias) parecido a "Jingle Bells" usando `tone()` y `noTone()`.

Conexiones (según `pruebaClase1.ino`)
-------------------------------------
Conecta los componentes a los pines indicados en el sketch. Ajusta si tu hardware requiere otros pines.

- Sensor capacitivo / sensor digital
  - VCC -> 3.3V (o 5V según tu módulo)
  - GND -> GND
  - OUT -> GPIO 4 (`SENSOR_PIN`)

- LEDs (discretos, no direccionables)
  - LED rojo -> GPIO 18 (a través de una resistencia adecuada, p. ej. 220Ω)
  - LED verde -> GPIO 19 (resistencia)
  - LED azul -> GPIO 21 (resistencia)
  - GND común con ESP32

- Zumbador pasivo
  - Uno de sus terminales -> GPIO 23 (`BUZZER`)
  - Otro terminal -> GND

Aviso sobre niveles y alimentación
----------------------------------
- Asegúrate de que los LEDs y el zumbador estén alimentados con tensiones y corrientes apropiadas. Los pines del ESP32 suministran poca corriente: usa resistencias en serie con cada LED y, si necesitas más potencia, drivers/transistores.

Requisitos de software y entorno
--------------------------------
- Arduino IDE o PlatformIO.
- Añade soporte para ESP32 en el Gestor de placas ("ESP32 by Espressif Systems").
- El sketch no requiere librerías externas; usa funciones estándar `tone()`, `noTone()` y API de Arduino.

Pasos para compilar y cargar (Arduino IDE)
-----------------------------------------
1. Abre `pruebaClase1.ino` en el Arduino IDE.
2. Instala y selecciona la placa ESP32 adecuada: Herramientas -> Placa -> "ESP32 Dev Module" (u otra según tu placa).
3. Selecciona el puerto COM correcto.
4. Pulsa Subir.
5. Abre el Monitor serie a 115200 baudios para ver el mensaje de detección.

Pruebas y verificación
----------------------
- Coloca el sensor para que detecte contacto o toque (según el tipo de sensor que tengas) y observa el Monitor serie. Deberías ver el mensaje y las tres LED encenderse en secuencia y sonar la melodía.
- Si no ocurre nada:
  - Verifica que los pines físicos coincidan con los define del sketch.
  - Mide con un multímetro la tensión del sensor y del buzzer.
  - Asegura GND común entre ESP32 y cualquier fuente externa.

Personalización rápida
----------------------
- Cambiar pines: edita los `#define` al inicio de `pruebaClase1.ino`.
- Cambiar duración de encendido: modifica el `delay(3000)` tras reproducir la melodía.
- Cambiar melodía: edita el arreglo `melody[]` y los tiempos en `reproducirVillancico()`.

Notas de seguridad
-----------------
- No conectes cargas grandes directamente a los pines del ESP32: usa transistores o drivers si los LEDs requieren más corriente.
- Comprueba si tu sensor necesita 3.3V o 5V y conéctalo correctamente para evitar daños.

¿Quieres que lo adapte más?
-------------------------
Puedo:
- Añadir un esquema ASCII o una imagen de conexión.
- Cambiar la melodía por otra o añadir varias melodías seleccionables.
- Convertir el proyecto a usar una tira WS2812B (direccionable) en vez de LEDs discretos.

Licencia y autor
-----------------
- Autor: (tu nombre). Puedes cambiarlo por tu nombre real.
- Licencia: MIT (modifica si prefieres otra).

------------------------------------------------------------------------------
Archivo fuente principal: `pruebaClase1.ino` (ruta: `c:\Users\Yaiza\Documents\Arduino\pruebaClase1\pruebaClase1.ino`)

Si quieres, puedo añadir un diagrama de conexión o actualizar el README con tu nombre y la licencia exacta.
