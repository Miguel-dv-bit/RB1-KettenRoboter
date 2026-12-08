# RB1-KettenRoboter

Kettengetriebener Roboter mit eigenkonstruiertem Oberbau, Hals und Kopf auf einem bestehenden Kettenfahrwerk. Die Steuerung erfolgt über einen **Arduino UNO R4 WiFi** (WLAN/HTTP-Befehle sowie Hinderniserkennung per Ultraschallsensor) in Kombination mit einem **Arduino Motor Shield** und einem **7,4-V-LiPo-Akku (4000 mAh)**.

## Projektstruktur

- **`cad-3d/`** – Eigene 3D-Druckteile (Oberbau, Hals, Kopf und Mechanikkomponenten). Externe CAD-Dateien fremder Ersteller (insbesondere vom Basis-Kettenfahrwerk) sind aus Lizenzgründen nicht im Repository enthalten – entsprechende Quellen und Credits werden hier verlinkt/genannt.
- **`firmware/`** – Arduino-Sketch (`main.ino`) für Antrieb, WLAN-Steuerung und Ultraschall-Abstandsmessung (Zugangsdaten sind darin durch Platzhalter ersetzt). Die Kopf-Servos sind noch nicht im Code integriert, da stärkere Servos anstelle der zu schwachen SG90-Testservos folgen.
- **`hardware/`** – Hardware-Dokumentation aufgeteilt in:
  - [`hardware/aufbau.md`](hardware/aufbau.md) – Systemübersicht, Komponenten, Stromversorgung und Kopfmechanik
  - [`hardware/verkabelung.md`](hardware/verkabelung.md) – Verdrahtung, Parallel-Motoren an Kanal A/B, Sensoren, LED und gemeinsame Masse (`GND`)
  - [`hardware/pinout.md`](hardware/pinout.md) – Pinbelegung am Arduino UNO R4 WiFi inklusive Platzhaltern für Servos und Status-LED
- **`media/`** – Fotos, Videos und Ansichten des Aufbaus und der Kopfmechanik.

## Hinweise
- **Basis-Fahrwerk / externe 3D-Teile:** *(Hier die Namen/Links der ursprünglichen Ersteller eintragen, deren Fahrwerk bzw. externe Vorlagen genutzt wurden – ohne deren CAD-Dateien direkt hochzuladen.)*
- **Aktueller Stand:** Fahrwerk, Stromversorgung, Ultraschallsensor und Grund-Firmware laufen; der Kopf ist mechanisch aufgebaut (Drehkranz + Streben/Servos) und wartet auf stärkere Servos.
- **Geplante Erweiterungen:** Stärkere Servos für den Kopf sowie perspektivisch ein LiDAR-System und ein Raspberry Pi für LiDAR-Auswertung und übergeordnete Logik.
