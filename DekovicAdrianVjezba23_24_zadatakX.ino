#define tipkalo1 2
#define tipkalo2 3
#define crvenaled 11
#define zutaled 10
#define zelenaled 9


bool stanjeT1;
bool stanjeT2;


void setup() {
  // // put your setup code here, to run once:
  Serial.begin(9600);


  pinMode(tipkalo1, INPUT_PULLUP);
  pinMode(tipkalo2, INPUT_PULLUP);
  pinMode(crvenaled, OUTPUT);
  pinMode(zutaled, OUTPUT);
  pinMode(zelenaled, OUTPUT);


  digitalWrite(crvenaled, HIGH);
  digitalWrite(zutaled, LOW);
  digitalWrite(zelenaled, LOW);
}


void loop() {
  // // put your main code here, to run repeatedly:
  stanjeT1 = digitalRead(tipkalo1);
  stanjeT2 = digitalRead(tipkalo2);


  if (stanjeT1 == LOW && stanjeT2 == LOW) {
    digitalWrite(crvenaled, LOW);
    digitalWrite(zutaled, LOW);
    digitalWrite(zelenaled, HIGH);
    Serial.println("STATUS: STROJ UKLJUČEN (Oba tipkala)");
  }
  else if (stanjeT1 == LOW || stanjeT2 == LOW) {
    digitalWrite(crvenaled, LOW);
    digitalWrite(zutaled, HIGH);
    digitalWrite(zelenaled, LOW);
    Serial.println("STATUS: UPOZORENJE (Jedno tipkalo)");
  }
  else {
    digitalWrite(crvenaled, HIGH);
    digitalWrite(zutaled, LOW);
    digitalWrite(zelenaled, LOW);
    Serial.println("STATUS:STROJ ISKLJUČEN");
  }
}