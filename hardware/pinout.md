# Pinbelegung

Übersicht der genutzten und geplanten Pins am **Arduino UNO R4 WiFi** (mit aufgestecktem **Arduino Motor Shield**).

## Antrieb – Motor Shield Kanal A (2 Motoren parallel)
- **Richtung (`dirA`):** Pin `12`
- **Geschwindigkeit / PWM (`pwmA`):** Pin `3`
- **Bremse (`brakeA`):** Pin `9`

## Antrieb – Motor Shield Kanal B (2 Motoren parallel)
- **Richtung (`dirB`):** Pin `13`
- **Geschwindigkeit / PWM (`pwmB`):** Pin `11`
- **Bremse (`brakeB`):** Pin `8`

## Sensorik
- **Trigger (`trigPin`):** Pin `A2`
- **Echo (`echoPin`):** Pin `A3`
- **Stromversorgung:** `5V` und `GND`

## Kopf-Servos & Status-LED
- **Servo Drehung (Zahnkranz / Pan):** Pin `7`
- **Servo Kopf / Neigung:** Pin `2` / `10`
- **Grüne Status-LED (Oberbau):** Pin `Gnd` / `V+` weil sie durchgehend leuchten wenn er im Betrieb ist.

