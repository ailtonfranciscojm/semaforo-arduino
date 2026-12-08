x  const int VERMELHO = 12;
const int AMARELO = 11;
const int VERDE = 10;
const int PED_VERMELHO = 8;
const int PED_VERDE = 7;

const unsigned long TEMPO_VERDE = 4000;
const unsigned long TEMPO_AMARELO = 2000;
const unsigned long TEMPO_VERMELHO = 5000;

void setup() {
  pinMode(VERMELHO, OUTPUT);
  pinMode(AMARELO, OUTPUT);
  pinMode(VERDE, OUTPUT);
  pinMode(PED_VERMELHO, OUTPUT);
  pinMode(PED_VERDE, OUTPUT);
}

void loop() {
  // Veículos passam; pedestres aguardam
  digitalWrite(VERDE, HIGH);
  digitalWrite(AMARELO, LOW);
  digitalWrite(VERMELHO, LOW);
  digitalWrite(PED_VERMELHO, HIGH);
  digitalWrite(PED_VERDE, LOW);
  delay(TEMPO_VERDE);

  // Atenção para os veículos
  digitalWrite(VERDE, LOW);
  digitalWrite(AMARELO, HIGH);
  delay(TEMPO_AMARELO);

  // Veículos param; pedestres atravessam
  digitalWrite(AMARELO, LOW);
  digitalWrite(VERMELHO, HIGH);
  digitalWrite(PED_VERMELHO, LOW);
  digitalWrite(PED_VERDE, HIGH);
  delay(TEMPO_VERMELHO);
}
