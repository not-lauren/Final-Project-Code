// USE THIS ONE CORRECT CODE FOR LCD AND SPEAKERS 3 AND 4
#include <LiquidCrystal.h>
// lcd code sourced from https://docs.arduino.cc/learn/electronics/lcd-displays/#circuit
//Theremin code tinkered and altered from Deisy Perez Moreira's creation https://www.tinkercad.com/things/1B4EBFFEKDj-copy-of-a-spanish-artists-dual-sensor-tone-based-version-of

const int rs = 12, en = 13, d4 = 6, d5 = 7, d6 = 4, d7 = A0;
LiquidCrystal lcd(rs, en, d4, d5, d6, d7);


// Sensor 3
#define echo_2 3
#define trig_2 2


long d_2, du_2 = 0;

int altavoz_3 = 11;

// 3rd speaker bass
const int Do_2 = 50;
const int Re_2 = 100;
const int Mi_2 = 150;
const int Fa_2 = 200;
const int Sol_2 = 250;
const int La_2 = 300;
const int Si_2 = 350;


void setup() {
 
 
  
  lcd.begin(16, 2);

  Serial.begin(9600);
  pinMode(echo_2, INPUT);
  pinMode(trig_2, OUTPUT);
}

void loop() {


lcd.setCursor(16, 0);
lcd.autoscroll();


String message = "** JUST DANCE **";
for (int i = 0; i < message.length(); i++) {
lcd.print(message[i]);
delay(300);
}

lcd.noAutoscroll();
lcd.clear();
delay(500);


  Serial.print("Valor distancia: ");
  Serial.print(du_2);
  Serial.print("\n");

  int frecuencia_3;
  int duracion_3;


  // SENSOR 3
  digitalWrite(trig_2, LOW);
  delayMicroseconds(4);
  digitalWrite(trig_2, HIGH);
  delayMicroseconds(10);
  digitalWrite(trig_2, LOW);
  du_2 = pulseIn(echo_2, HIGH, 30000);
d_2 = (du_2 * 10) / 800;

// 3rd speaker bass

if (d_2>=5 && d_2<=20){
frecuencia_3 = Do_2;
duracion_3=10000;
tone (altavoz_3, frecuencia_3, duracion_3);
Serial.print("Do_2");
  Serial.print("\n");
delay(2);  
}

if (d_2>20 && d_2<=30){
frecuencia_3 = Re_2;
duracion_3=10000;
tone (altavoz_3, frecuencia_3, duracion_3);
Serial.print("Re_2");
  Serial.print("\n");
delay(2);  
}

if (d_2>30 && d_2<=40){
frecuencia_3 = Mi_2;
duracion_3=10000;
tone (altavoz_3, frecuencia_3, duracion_3);
Serial.print("Mi_2");
  Serial.print("\n");
delay(2);  
}

if (d_2>40 && d_2<=55){
frecuencia_3 = Fa_2;
duracion_3=10000;
tone (altavoz_3, frecuencia_3, duracion_3);
Serial.print("Fa_2");
  Serial.print("\n");
delay(2);  
}

if (d_2>60 && d_2<=75){
frecuencia_3 = Sol_2;
duracion_3=10000;
tone (altavoz_3, frecuencia_3, duracion_3);
Serial.print("Sol_2");
  Serial.print("\n");
delay(2);  
}

if (d_2>75 && d_2<=90){
frecuencia_3 = La_2;
duracion_3=10000;
tone (altavoz_3, frecuencia_3, duracion_3);
Serial.print("La_2");
  Serial.print("\n");
delay(2);  
}

if (d_2>90 && d_2<=105){
frecuencia_3 = Si_2;
duracion_3=10000;
tone (altavoz_3, frecuencia_3, duracion_3);
Serial.print("Si_2");
  Serial.print("\n");
delay(2);  
}

if (d_2>105 && d_2<=120){
frecuencia_3 = Do_2;
duracion_3=10000;
tone (altavoz_3, frecuencia_3, duracion_3);
Serial.print("Do_2");
  Serial.print("\n");
delay(2);  
}


}