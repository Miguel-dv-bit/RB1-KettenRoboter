# Hardware-Aufbau

## Systemübersicht
Der RB1 ist ein kettengetriebener Roboter mit eigenkonstruiertem Oberbau, Hals und Kopf auf einem bestehenden Kettenfahrwerk. Die Steuerung erfolgt über WLAN per HTTP-Befehlen oder autonom über Hinderniserkennung.

## Kopf- und Halsmechanik
- **Drehung (Pan):** Drehteller mit Zahnkranz und kleinem Antriebsritzel auf dem Oberbau, um den Hals samt Kopf zur Seite zu drehen.
- **Kopfbewegung / Neigung:** Kleine Mikro-Servomotoren (SG90-Bauform) mit Hebeln und Verbindungsstreben am Hals/Kopf für die Neigung bzw. Kopfkinematik.
- **Sensorik im Kopf:** Der Ultraschallsensor sitzt vorne im Chassis und misst den Abstand nach vorne.
- **Augen am Rumpf:** Kleine grüne LED in der vorderen Seite des Oberbaus um in ein bisschen "Leben" einzuhauchen.

## Verbaute Hauptkomponenten
- **Mikrocontroller:** Arduino UNO R4 WiFi (WLAN-Kommunikation, Webserver & Hauptlogik)
- **Motortreiber:** Arduino Motor Shield um die Motoren anzusteuern.
- **Antrieb:** 4 DC Motoren um es anzutreiben 2 pro Seite.
- **Kopf & Hals:** Zahnkranz-Drehantrieb + Mikro-Servomotoren und Streben Mechanik (3D-gedruckte Teile siehe [`cad-3d/`](../cad-3d/)).
- **Sensorik:** Ultraschallsensor ´somit kann er selber wissen ob ein Hindernis vor ihm ist und wohin er ausweichen soll.

## Stromversorgung
- **Energiequelle:** 7,4 V LiPo-Akku (2S) mit 4000 mAh Kapazität
- **Verteilung:** Der Akku speist direkt das Arduino Motor Shield, welches den Arduino UNO R4 WiFi, das Shield selbst, die vier Antriebsmotoren sowie Sensorik versorgt.
- 
## Geplante Ausbaustufe (Zukunft)
- **LiDAR-System:** Ergänzung bzw. Erweiterung der Sensorik um ein LiDAR für genauere Umgebungserfassung und Kartierung/Navigation.
- **Raspberry Pi (übergeordnete Logik):** Integration eines Raspberry Pi (z. B. aktuelles/künftiges Modell) zur Verarbeitung der LiDAR-Daten sowie für komplexere Steuerungs- und Entscheidungslogik. Der Arduino UNO R4 WiFi kann dann z. B. weiterhin als Echtzeit-Schnittstelle für Motor Shield, Sensoren und Aktoren dienen.
