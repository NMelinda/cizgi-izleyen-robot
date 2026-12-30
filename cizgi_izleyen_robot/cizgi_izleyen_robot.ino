#define sagmotorhiz 11
#define solmotorhiz 6
#define sagmotoron 12
#define solmotoron 8
#define sagmotorarka 10
#define solmotorarka 9

#define sag 5     // Sağ sensör
#define orta 4    // Orta sensör
#define sol 2     // Sol sensör

int sagsensor = 0, ortasensor = 0, solsensor = 0;

void setup()
{
  pinMode(sagmotorhiz, OUTPUT);
  pinMode(solmotorhiz, OUTPUT);
  pinMode(sagmotoron, OUTPUT);
  pinMode(solmotoron, OUTPUT);
  pinMode(sagmotorarka, OUTPUT);
  pinMode(solmotorarka, OUTPUT);

  Serial.begin(9600);

  pinMode(sag, INPUT);
  pinMode(orta, INPUT);
  pinMode(sol, INPUT);
}

void loop()
{
  sagsensor = digitalRead(sag);
  ortasensor = digitalRead(orta);
  solsensor = digitalRead(sol);

  Serial.print("Sağ: "); Serial.print(sagsensor);
  Serial.print(" | Orta: "); Serial.print(ortasensor);
  Serial.print(" | Sol: "); Serial.println(solsensor);

  if (
  (solsensor == 0 && ortasensor == 1 && sagsensor == 0) ||
  (solsensor == 1 && ortasensor == 1 && sagsensor == 0) ||
  (solsensor == 0 && ortasensor == 1 && sagsensor == 1)
)
{
  ileri();
}

  else if (solsensor == 1 && ortasensor == 0 && sagsensor == 0)
  {
    hafifSol();
  }
  else if (solsensor == 0 && ortasensor == 0 && sagsensor == 1)
  {
    hafifSag();
  }
}

void ileri()
{
  analogWrite(sagmotorhiz, 60);
  digitalWrite(sagmotoron, 1);
  digitalWrite(sagmotorarka, 0);

  analogWrite(solmotorhiz, 60);
  digitalWrite(solmotoron, 1);
  digitalWrite(solmotorarka, 0);
}

void hafifSag()
{
  analogWrite(sagmotorhiz, 0);
  digitalWrite(sagmotoron, 0);
  digitalWrite(sagmotorarka, 0);

  analogWrite(solmotorhiz, 60);
  digitalWrite(solmotoron, 1);
  digitalWrite(solmotorarka, 0);
}

void hafifSol()
{
  analogWrite(sagmotorhiz, 60);
  digitalWrite(sagmotoron, 1);
  digitalWrite(sagmotorarka, 0);

  analogWrite(solmotorhiz, 0);
  digitalWrite(solmotoron, 0);
  digitalWrite(solmotorarka, 0);
}

void dur()
{
  analogWrite(sagmotorhiz, 0);
  digitalWrite(sagmotoron, 0);
  digitalWrite(sagmotorarka, 0);

  analogWrite(solmotorhiz, 0);
  digitalWrite(solmotoron, 0);
  digitalWrite(solmotorarka, 0);
} 