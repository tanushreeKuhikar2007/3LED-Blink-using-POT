#define pot A0
#define led1 6   // Left LED
#define led2 4   // Middle LED
#define led3 3   // Right LED

void setup() {
  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);
  pinMode(led3, OUTPUT);
}

void loop() {
  int value = analogRead(pot);  
  int delayTime = map(value, 0, 1023, 100, 1000);

  digitalWrite(led1, HIGH);
  delay(delayTime);
  digitalWrite(led1, LOW);

  digitalWrite(led2, HIGH);
  delay(delayTime);
  digitalWrite(led2, LOW);

  digitalWrite(led3, HIGH);
  delay(delayTime);
  digitalWrite(led3, LOW);
}
