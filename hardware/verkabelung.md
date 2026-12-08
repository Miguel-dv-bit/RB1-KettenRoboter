# Verkabelung & Stromfluss

## 1. Stromversorgung (7,4 V LiPo)
- **Akku auf Motor Shield:** Der 7,4-V-LiPo-Akku (4000 mAh) wird direkt an den Schraubklemmen (`Vin` / `GND`) des Arduino Motor Shields angeschlossen.
- **Motor Shield -> Arduino UNO R4 WiFi:** Das Motor Shield steckt direkt auf den Header-Pins des Arduino UNO R4 WiFi und versorgt das Board über `Vin` und `GND` mit Betriebsspannung.

## 2. Antriebsmotoren (4 Motoren auf 2 Kanälen)
Das Arduino Motor Shield stellt zwei Motorausgänge (`A` und `B`) bereit. Auf jeder Seite des Kettenfahrwerks werden zwei Motoren parallel an einem Ausgang betrieben:
- **Kanal A (Schraubklemmen `A+` / `A-`):** 2 Antriebsmotoren einer Fahrzeugseite parallel angeschlossen
- **Kanal B (Schraubklemmen `B+` / `B-`):** 2 Antriebsmotoren der gegenüberliegenden Fahrzeugseite parallel angeschlossen

## 3. Ultraschallsensor (HC-SR04)
- **VCC:** An `5V` des Arduino UNO R4 WiFi
- **GND:** An `GND` des Arduino UNO R4 WiFi
- **TRIG:** An Analog-Pin `A2`
- **ECHO:** An Analog-Pin `A3`

## 4. Gemeinsame Masse (GND)
- Alle Komponenten teilen sich eine gemeinsame Masse (`GND`).
