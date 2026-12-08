# Verkabelung & Stromfluss (RB1-KettenRoboter)

## 1. Stromversorgung (7,4 V LiPo)
* **Akku zu Motor Shield:** Der 7,4-V-LiPo-Akku (4000 mAh) versorgt das Arduino Motor Shield über die Schraubklemmen (`Vin` / `GND`).
* **Motor Shield -> Arduino UNO R4 WiFi:** Das aufgesteckte Motor Shield versorgt das Board sowie angeschlossene Module mit Strom.
* **Sicherheit:** Auf richtige Polung (`+` an `Vin`, `-` an `GND`) achten und den LiPo vor Kurzschluss sowie Tiefentladung schützen.

## 2. Antriebsmotoren (4 Motoren auf 2 Kanälen)
Das Arduino Motor Shield hat zwei Ausgänge (`A` und `B`). Auf jeder Seite des Kettenfahrwerks laufen zwei Motoren parallel an einem Kanal:
* **Kanal A (`A+` / `A-`):** Zwei Motoren einer Seite parallel angeschlossen.
* **Kanal B (`B+` / `B-`):** Zwei Motoren der anderen Seite parallel angeschlossen.
* **Drehrichtung:** Beide Motoren eines Kanals müssen in dieselbe Richtung drehen. Läuft ein Motor falsch herum, seine beiden Leitungen an der Klemme tauschen.

## 3. Kopf-Servos & Drehmechanik
* **Servos:** Steuern die Drehbewegung am Zahnkranz sowie die Neigung/Bewegung des Kopfes über die Streben.
* **Anschluss:** Jedes Servo hat drei Leitungen (Stromversorgung, Masse `GND` und PWM-Signal).
* **Kabelführung:** Leitungen sauber durch den Aufbau zum Kopf führen, damit beim Drehen und Neigen nichts klemmt oder spannt.
* **Pin-Belegung:** Aktuelle und künftige Servo-Pins stehen in [`pinout.md`](pinout.md).

## 4. Ultraschallsensor & Status-LED
* **Ultraschallsensor:** `VCC` an `5V`, `GND` an `GND`, `TRIG` an `A2`, `ECHO` an `A3`.
* **Grüne Status-LED:** Über einen passenden Vorwiderstand an `GND` und den zugehörigen Steuerpin angeschlossen.

## 5. Gemeinsame Masse (GND)
* Alle Komponenten teilen sich eine gemeinsame Masse (`GND`).
