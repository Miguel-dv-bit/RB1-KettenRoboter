# Hardware-Aufbau (RB1-KettenRoboter)

## Systemübersicht
Der RB1 ist ein kettengetriebener Roboter mit eigenkonstruiertem Oberbau, Hals und Kopf auf einem bestehenden Kettenfahrwerk. Die Steuerung erfolgt über WLAN per HTTP-Befehlen oder autonom über Hinderniserkennung.

## Verbaute Hauptkomponenten
- **Mikrocontroller:** Arduino UNO R4 WiFi (WLAN-Kommunikation, Webserver & Hauptlogik)
- **Motortreiber:** Arduino Motor Shield (Ansteuerung der beiden Antriebskanäle und zentrale Stromverteilung)
- **Antrieb:** 4 Gleichstrommotoren (je 2 Motoren parallel pro Seite für linke und rechte Kette)
- **Sensorik:** Ultraschallsensor (Abstandsmessung nach vorne zur Hinderniserkennung)
- **Mechanik / Gehäuse:** 3D-gedruckter Oberbau, Hals und Kopf (siehe [`cad-3d/`](../cad-3d/))

## Stromversorgung
- **Energiequelle:** 7,4 V LiPo-Akku (2S) mit 4000 mAh Kapazität
- **Verteilung:** Der Akku speist direkt das Arduino Motor Shield, welches den Arduino UNO R4 WiFi, das Shield selbst, die vier Antriebsmotoren sowie den Ultraschallsensor versorgt.

## Geplante Erweiterungen
- Servomotoren für die Bewegung von Hals und Kopf
- Status-LEDs zur Betriebsanzeige
