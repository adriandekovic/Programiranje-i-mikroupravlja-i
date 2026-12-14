#define zelena 12
#define zuta 11
#define crvena 10
#define tipkalo1 2
#define tipkalo2 3

bool stanjetipkala1;
bool stanjetipkala2;
byte zadnjeStanjeIzbor = HIGH;
byte rezimRada = 0;

void setup() {
  Serial.begin(9600);

  pinMode(zelena, OUTPUT);
  pinMode(zuta, OUTPUT);
  pinMode(crvena, OUTPUT);

  pinMode(tipkalo1, INPUT_PULLUP);
  pinMode(tipkalo2, INPUT_PULLUP); 

}

void loop() {
  stanjetipkala1= digitalRead(tipkalo1);
  stanjetipkala2= digitalRead(tipkalo2);

  if (stanjetipkala2 == LOW) {
    rezimRada = 0;
  }
  if (stanjetipkala1 == LOW && zadnjeStanjeIzbor==HIGH) {
    rezimRada = (rezimRada + 1)%4;
    delay(50);
  }
  zadnjeStanjeIzbor = stanjetipkala1;

  Serial.print("Rezim rada je: ");
  Serial.println(rezimRada);

  switch(rezimRada){
    case 0:
    digitalWrite(crvena, LOW);
    digitalWrite(zuta, LOW);
    digitalWrite(zelena, LOW);
    break;

    case 1:
    digitalWrite(crvena, HIGH);
    digitalWrite(zuta, LOW);
    digitalWrite(zelena, LOW);
    break;

    case 2:
    digitalWrite(crvena, LOW);
    digitalWrite(zuta, HIGH);
    digitalWrite(zelena, LOW);
    break;

    case 3:
    digitalWrite(crvena, LOW);
    digitalWrite(zuta, LOW);
    digitalWrite(zelena, HIGH);
    break;

    default:
    digitalWrite(crvena, LOW);
    digitalWrite(zuta, LOW);
    digitalWrite(zelena, LOW);
    Serial.print("Greske, nepoznata vrijednost");
    break;
  }
     
    
  }
