#define PIR_PIN 2        // Broche du capteur PIR
#define LAMP_PIN 13      // Broche de la lampe (ou relais)
//#define BUZZER 13  // Broche du buzzer

void setup() {
    pinMode(PIR_PIN, INPUT);
    pinMode(LAMP_PIN, OUTPUT);
    Serial.begin(9600);
}

void loop() {
    if (digitalRead(PIR_PIN) == HIGH) {  // Mouvement détecté
       Serial.println("Mouvement détecté, lampe allumée !");
        digitalWrite(LAMP_PIN, HIGH);    // Allumer la lampe
       delay(5000); 
      //  pinMode(BUZZER, OUTPUT);
        //Serial.begin(9600);                    // Attendre 5 secondes
    } else {
        Serial.println("Aucun mouvement, lampe éteinte.");
        digitalWrite(LAMP_PIN, LOW);     // Éteindre la lampe
        // tone(BUZZER, 1000); // Fait sonner le buzzer à 1kHz

    //delay(500); // Pause pour éviter trop de bruit
    }
}
