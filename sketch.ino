
const int trigPin = 9;
const int echoPin = 10;

const int redLED = 2;
const int yellowLED = 3;
const int greenLED = 4;
const int buzzer = 5;
const int relay = 6;

float tankDepth = 100.0;

void setup() {
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);

  pinMode(redLED, OUTPUT);
  pinMode(yellowLED, OUTPUT);
  pinMode(greenLED, OUTPUT);
  pinMode(buzzer, OUTPUT);

  pinMode(relay, OUTPUT);

  // Relay initially OFF
  digitalWrite(relay, LOW);

  Serial.begin(9600);
}

void loop() {
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  long duration = pulseIn(echoPin, HIGH, 30000);
  float distance = duration * 0.0343 / 2;

  if (duration == 0 || distance > tankDepth) {
    digitalWrite(redLED, LOW);
    digitalWrite(yellowLED, LOW);
    digitalWrite(greenLED, LOW);
    digitalWrite(relay, LOW);
    noTone(buzzer);

    Serial.println("Sensor Error");
    delay(1000);
    return;
  }

  float level = ((tankDepth - distance) / tankDepth) * 100;

  digitalWrite(redLED, level >= 10);
  digitalWrite(yellowLED, level >= 30);
  digitalWrite(greenLED, level >= 70);

  if (level >= 90) {
    digitalWrite(relay, LOW);
    tone(buzzer, 2000);
  } 
  else if (level < 20) {
    digitalWrite(relay, HIGH);
    noTone(buzzer);
  }

  Serial.print("Water Level: ");
  Serial.print(level);
  Serial.println("%");

  delay(500);
}
