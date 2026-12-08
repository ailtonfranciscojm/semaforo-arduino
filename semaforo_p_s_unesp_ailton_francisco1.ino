// C++ code
//

// SEMÁFORO


const int VERMELHO = 12;
const int AMARELO = 11;
const int VERDE = 10;

const int PED_VERMELHO = 8;
const int PED_VERDE = 7;

void setup() 
{
  pinMode(VERMELHO, OUTPUT);
  pinMode(AMARELO, OUTPUT);
  pinMode(VERDE, OUTPUT);
  pinMode(PED_VERMELHO, OUTPUT);
  pinMode(PED_VERDE, OUTPUT);
}

void loop() 
{

  // Carros verdes e pedestres aguardam
  digitalWrite(VERDE, HIGH);
  digitalWrite(AMARELO, LOW);
  digitalWrite(VERMELHO, LOW);
  digitalWrite(PED_VERMELHO, HIGH);
  digitalWrite(PED_VERDE, LOW);
  delay(4000);

  // Carros amarelos
  digitalWrite(VERDE, LOW);
  digitalWrite(AMARELO, HIGH);
  delay(2000);

  // Carros vermelhos e pedestres atravessam
  digitalWrite(AMARELO, LOW);
  digitalWrite(VERMELHO, HIGH);
  digitalWrite(PED_VERMELHO, LOW);
  digitalWrite(PED_VERDE, HIGH);
  delay(5000);
}
