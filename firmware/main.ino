 * Projekt: RB1-KettenRoboter
 * Hinweis zu den Kopf-Servos: Noch nicht im Code integriert, da ich noch auf stärkere Servos warte.
 * Der aktuelle Aufbau nutzt testweise SG90-Servos, die aber zu wenig Power für den Kopf haben.


#include "WiFiS3.h"
char ssid[] = "******";        
char pass[] = "******";    
WiFiServer server(80); 
const int dirA = 12;
const int pwmA = 3;
const int brakeA = 9;
const int dirB = 13;
const int pwmB = 11;
const int brakeB = 8;
const int trigPin = A2;
const int echoPin = A3;
int currentSpeed = 200;          
const int distanceLimit = 25; 

bool autoMode = false;   
char manualCmd = 'S';

void setup() {
  Serial.begin(9600);
  pinMode(dirA, OUTPUT); pinMode(pwmA, OUTPUT); pinMode(brakeA, OUTPUT);
  pinMode(dirB, OUTPUT); pinMode(pwmB, OUTPUT); pinMode(brakeB, OUTPUT);
  digitalWrite(brakeA, LOW); digitalWrite(brakeB, LOW);
  pinMode(trigPin, OUTPUT); pinMode(echoPin, INPUT);
  
  Serial.print("Verbinde mit WLAN: ");
  Serial.println(ssid);
  WiFi.begin(ssid, pass);
  
  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }
  
  Serial.println("\nVerbunden!");
  Serial.print("IP-Adresse fuer die App: ");
  Serial.println(WiFi.localIP());
  
  server.begin();
}

void loop() {
  handleAppClient();
  int distance = measureDistance();

  if (autoMode) {
    if (distance > 0 && distance < distanceLimit) {
      stopMotors(); delay(300);
      moveBackward(); delay(500);
      turnRight(); delay(600);
      stopMotors(); delay(300);
    } else {
      moveForward();
    }
  } else {
    if (manualCmd == 'F' && distance > 0 && distance < distanceLimit) {
      Serial.print("Hindernis! Abstand: ");
      Serial.println(distance);
      stopMotors(); 
      manualCmd = 'S'; 
    } else {
      executeManualCommand();
    }
  }
  
  delay(10); 
}

void handleAppClient() {
  WiFiClient client = server.available();
  if (client) {
    String req = "";
    while (client.connected() && client.available()) {
      char c = client.read();
      req += c;
      if (c == '\n') break;
    }
    if (req.indexOf("GET /F") != -1) { manualCmd = 'F'; autoMode = false; }
    else if (req.indexOf("GET /B") != -1) { manualCmd = 'B'; autoMode = false; }
    else if (req.indexOf("GET /L") != -1) { manualCmd = 'L'; autoMode = false; }
    else if (req.indexOf("GET /R") != -1) { manualCmd = 'R'; autoMode = false; }
    else if (req.indexOf("GET /S") != -1) { manualCmd = 'S'; autoMode = false; }
    else if (req.indexOf("GET /AUTO") != -1) { autoMode = true; }
    else if (req.indexOf("GET /SPEED=") != -1) {
      int start = req.indexOf("SPEED=") + 6;
      int end = req.indexOf(" ", start);
      int val = req.substring(start, end).toInt();
      currentSpeed = constrain(val, 0, 255);
    }

    client.println("HTTP/1.1 200 OK");
    client.println("Content-Type: text/plain");
    client.println("Connection: close");
    client.println();
    client.println("OK");
    client.stop();
  }
}

int measureDistance() {
  digitalWrite(trigPin, LOW); delayMicroseconds(2);
  digitalWrite(trigPin, HIGH); delayMicroseconds(10); digitalWrite(trigPin, LOW);
  long duration = pulseIn(echoPin, HIGH, 30000); 
  if (duration == 0) return 999;
  return duration * 0.034 / 2;
}

void executeManualCommand() {
  if (manualCmd == 'F') moveForward();
  else if (manualCmd == 'B') moveBackward();
  else if (manualCmd == 'L') turnLeft();
  else if (manualCmd == 'R') turnRight();
  else stopMotors();
}

void moveForward() {
  digitalWrite(dirA, HIGH); digitalWrite(dirB, LOW);
  analogWrite(pwmA, currentSpeed); analogWrite(pwmB, currentSpeed);
}
void moveBackward() {
  digitalWrite(dirA, LOW); digitalWrite(dirB, HIGH);
  analogWrite(pwmA, currentSpeed); analogWrite(pwmB, currentSpeed);
}
void turnRight() {
  digitalWrite(dirA, LOW); digitalWrite(dirB, LOW);
  analogWrite(pwmA, currentSpeed); analogWrite(pwmB, currentSpeed);
}
void turnLeft() {
  digitalWrite(dirA, HIGH); digitalWrite(dirB, HIGH);
  analogWrite(pwmA, currentSpeed); analogWrite(pwmB, currentSpeed);
}
void stopMotors() {
  analogWrite(pwmA, 0); analogWrite(pwmB, 0);
}
