#include <Adafruit_LiquidCrystal.h>

// LCD I2C
Adafruit_LiquidCrystal lcd(0);

// Sensores
int ldrPin = A0;
int umidadePin = A1;
int tempPin = A2;

// LEDs e buzzer
int ledVerde = 10;
int ledAmarelo = 11;
int ledVermelho = 12;
int buzzer = 13;

// Controle de telas
int telaAtual = 0;

void setup() {

  pinMode(ledVerde, OUTPUT);
  pinMode(ledAmarelo, OUTPUT);
  pinMode(ledVermelho, OUTPUT);
  pinMode(buzzer, OUTPUT);

  digitalWrite(ledVerde, LOW);
  digitalWrite(ledAmarelo, LOW);
  digitalWrite(ledVermelho, LOW);

  noTone(buzzer);

  Serial.begin(9600);

  // LCD
  lcd.begin(16, 2);
  lcd.setBacklight(1);

  // Tela inicial
  lcd.clear();

  lcd.setCursor(1,0);
  lcd.print("OPEN SOURCE");

  lcd.setCursor(2,1);
  lcd.print("Vinheria");

  delay(3000);

  lcd.clear();
}

void loop() {

  float luz = 0;
  float temperatura = 0;
  float umidade = 0;

  // Média de 5 leituras
  for (int i = 0; i < 5; i++) {

    luz += analogRead(ldrPin);

    temperatura += lerTemperatura();

    umidade += lerUmidade();

    delay(200);
  }

  luz /= 5;

  temperatura /= 5;

  umidade /= 5;

  Serial.print("Luz: ");
  Serial.print(luz);

  Serial.print(" | Temp: ");
  Serial.print(temperatura);

  Serial.print(" C");

  Serial.print(" | Umidade: ");

  Serial.print(umidade);

  Serial.println("%");

  controlarLedsEBuzzer(
    luz,
    temperatura,
    umidade
  );

  mostrarNoDisplay(
    luz,
    temperatura,
    umidade
  );

  telaAtual++;

  if (telaAtual > 2) {
    telaAtual = 0;
  }

  delay(5000);
}

float lerTemperatura() {

  int leitura = analogRead(tempPin);

  float tensao =
  leitura * 5.0 / 1023.0;

  float temperatura =
  (tensao - 0.5) * 100.0;

  return temperatura;
}

float lerUmidade() {

  int leitura =
  analogRead(umidadePin);

  return
  leitura *
  100.0 /
  1023.0;
}

// ======================
// LEDS + BUZZER
// ======================

void controlarLedsEBuzzer(
float luz,
float temperatura,
float umidade
){

digitalWrite(ledVerde, LOW);
digitalWrite(ledAmarelo, LOW);
digitalWrite(ledVermelho, LOW);

noTone(buzzer);

// ESTADO OK

if(
luz <= 480 &&
temperatura <= 200 &&
umidade <= 15
){

digitalWrite(
ledVerde,
HIGH
);

return;

}

// ESTADO ALERTA

if(
luz <= 560 &&
temperatura <= 330 &&
umidade <= 23
){

digitalWrite(
ledAmarelo,
HIGH
);

return;

}

// ESTADO CRÍTICO

digitalWrite(
ledVermelho,
HIGH
);

tone(
buzzer,
1000
);

delay(3000);

noTone(
buzzer
);

}

// ======================
// DISPLAY
// ======================

void mostrarNoDisplay(
float luz,
float temperatura,
float umidade
){

lcd.clear();

if(telaAtual==0)
mostrarLuz(luz);

if(telaAtual==1)
mostrarTemperatura(
temperatura
);

if(telaAtual==2)
mostrarUmidade(
umidade
);

}

void mostrarLuz(
float luz
){

if(luz<=480){

lcd.setCursor(0,0);

lcd.print(
"LUZ ADEQUADA"
);

lcd.setCursor(0,1);

lcd.print(
"LED VERDE"
);

}

else if(
luz<=560
){

lcd.setCursor(0,0);

lcd.print(
"LUZ ALERTA"
);

lcd.setCursor(0,1);

lcd.print(
"LED AMARELO"
);

}

else{

lcd.setCursor(0,0);

lcd.print(
"LUZ CRITICA"
);

lcd.setCursor(0,1);

lcd.print(
"VERM + BZ"
);

}

}

void mostrarTemperatura(
float temperatura
){

if(
temperatura<=200
){

lcd.setCursor(
0,
0
);

lcd.print(
"TEMP OK"
);

}

else if(
temperatura<=330
){

lcd.setCursor(
0,
0
);

lcd.print(
"TEMP ALERTA"
);

}

else{

lcd.setCursor(
0,
0
);

lcd.print(
"TEMP CRITICA"
);

}

lcd.setCursor(
0,
1
);

lcd.print(
"T="
);

lcd.print(
temperatura,
0
);

lcd.print(
"C"
);

}

void mostrarUmidade(
float umidade
){

if(
umidade<=15
){

lcd.setCursor(
0,
0
);

lcd.print(
"UMID OK"
);

}

else if(
umidade<=23
){

lcd.setCursor(
0,
0
);

lcd.print(
"UMID ALERTA"
);

}

else{

lcd.setCursor(
0,
0
);

lcd.print(
"UMID CRITICA"
);

}

lcd.setCursor(
0,
1
);

lcd.print(
"U="
);

lcd.print(
umidade,
0
);

lcd.print(
"%"
);

}