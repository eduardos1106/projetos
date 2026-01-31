const int led = 8;
const int ldr1 = A0;
const int ldr2 = A1;

const int limiar1 = 50;
const int limiar2 = 500;
bool ocupado = false;

void setup() {
  pinMode(led,OUTPUT);
Serial.begin(9600);
}

void loop() {
  int leitura1 = analogRead(ldr1);
  int leitura2 = analogRead(ldr2);

  Serial.println("LDR 1: ");
  Serial.println(leitura1);
  Serial.println("LDR 2: ");
  Serial.println(leitura2);
  delay(1000);

  if(!ocupado){
    if (leitura1<limiar1);
    delay(50);
      if (analogRead(ldr2)<limiar2){
        ocupado=true;
        digitalWrite(led,HIGH);
        Serial.println("PESSOA ENTROU");  
      }
  }

  else{
    if (leitura2<limiar2){
      delay(50);
      if (analogRead(ldr1)<limiar1){
        ocupado=false;
        digitalWrite(led,LOW);
        Serial.println("PESSOA SAIU");
      }
    }
  }

}
