struct PIN
{
    const int GREEN_PIN = 9; // лампа зелёная
    // const int YELLOW = 8; // лампа желтая

};

struct confring
{
    const int DARK = 500;
    const unsigned long READ_MS = 200;
    const unsigned long BLINK_MS = 500;
    unsigned long lastRead = 0;
    unsigned long lastBlink = 0;
    bool ledOn = false;
    bool ledOn_one = false;
    const int levels[4] = {0, 85, 170, 255};
    int levelIndex = 0;


};

struct BUTTON
{
    const int BUTTON_PIN = 2; // кнопка
    bool state = false;
    bool pp = false;
    const int MOTION_PIN = 9; //движение
    const int LIGHT_PIN = A0; // свет
};

PIN p;
confring c;
BUTTON b;

unsigned long lastReport = 0; // последнее число 
void setup()
{
    pinMode(p.GREEN_PIN, OUTPUT);
    analogWrite(p.GREEN_PIN, levels[levelIndex]);
    pinMode(b.BUTTON_PIN, INPUT_PULLUP);
    Serial.begin(9600);

}

bool IsMove
{
    return digitalRead (b.MOTION_PIN); //считывает движение
};

int GetLight()
{
    return analogRead(b.LIGHT_PIN); //считывает свет
}

struct MS_photo
{
    const int PIN;
    bool ismove = false;
}

struct MD_Move
{
    const int PIN;
}

struct MD_Led
{
    const int PIN;
    bool isenable;
    int lightlevel;
}

void setup()
{
    pinMode(b.BUTTON_PIN, INPUT_PULLUP);
    pinMode(b.MOTION_PIN, INPUT);
    pinMode(p.GREEN_PIN, OUTPUT);
    Serial.begin(9600);
}



bool buttonPresed(){
    return digitalRead(b.BUTTON_PIN) == LOW;

}


void loop() {
    bool det = digitalRead(b.MOTION_PIN) == HIGH;
    int level = analogRead(b.LIGHT_PIN);
    bool Dark = level < DARK; 

    digitalWrite(b.GREEN_PIN, digitalRead(b.MOTION_PIN));
    int state = digitalRead(b.BUTTON_PIN);

    if (state == LOW)
    {
        digitalWrite(b.GREEN_PIN, HIGH); 
        Serial.println("UNO ON");
    } 
    else 
    {
        digitalWrite(b.GREEN_PIN, LOW); Serial.println("UNO OFF");
    }

    delay(1000);
    
    int yo = digitalRead(b.MOTION_PIN);
    
    if (yo == true) 
    {
        digitalWrite(b.GREEN_PIN, HIGH);
        delay(2000);
    } else {

        digitalWrite(b.GREEN_PIN, LOW); 
        delay(2000); 

    }
    unsigned long now = millis();
    if(now - c.lastRead >= c.READ_MS)
    {
        c.lastRead = now; 
        int light = analogRead(b.LIGHT_PIN); 

    } //проверка уровня света
    if(now - c.lastBlink >= c.BLINK_MS)
    { 
        c.lastBlink = now; 
        c.ledOn = !c.ledOn; 
        digitalWrite(b.GREEN_PIN, c.ledOn); 
        
    } // регулирование мигания лампочки

    bool waspressed = buttonPresed();
    bool reading = digitalRead(b.BUTTON_PIN);
    if (waspressed && b.pp) {
        levelIndex = (levelIndex + 1) % 4;
        analogWrite(b.GREEN_PIN, levels[levelIndex]);
    }
    b.pp = waspressed;
