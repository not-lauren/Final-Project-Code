//CODE FOR SPEAKER 1 AND 2
//Theremin code tinkered and altered from Deisy Perez Moreira's creation https://www.tinkercad.com/things/1B4EBFFEKDj-copy-of-a-spanish-artists-dual-sensor-tone-based-version-of

//Sensor 1 
#define Pecho 6
#define Ptrig 7
//Sensor 2 
#define echo 5
#define trig 4


long duracion, distancia=0;
long d, du;

int altavoz = 9; // Speaker 1
int altavoz_2 = 10;// Speaker 2

const int  DO= 1046;
const int  RE= 1174;
const int  MI= 1318;
const int  FA= 1396;
const int  SOL= 1567;
const int  LA= 1760;
const int  SI= 1975;

const int  Do = 300;
const int  Re = 350;
const int  Mi = 400;
const int  Fa = 450;
const int  Sol = 500;
const int  La = 550;
const int  Si = 600;



void setup() {

  Serial.begin(9600);
   pinMode(Pecho, INPUT);     
  pinMode(Ptrig, OUTPUT); 
    pinMode(echo, INPUT);     
  pinMode(trig, OUTPUT);   
}
void loop() {
  Serial.print("Valor distancia: ");
  Serial.print(distancia);
  Serial.print("\n");
 //delay(2); // delay is a blocking funtion - longer delay means more silence (silencio) here
//1st speaker
int frecuencia;
int dur;
//2nd speaker
int frecuencia_2;
int duracion_2;


// SENSOR 1
 digitalWrite(Ptrig, LOW);
  delayMicroseconds(4); // changed from 4 to 2 // 
  digitalWrite(Ptrig, HIGH);  
  delayMicroseconds(4); // changed from 10
  digitalWrite(Ptrig, LOW);

  duracion = pulseIn(Pecho, HIGH, 10000); //10000 is a timeout
  distancia = (duracion/2) / 29;      //29      // calculates the distance in cms

//SENSOR 2
   digitalWrite(trig, LOW);
  delayMicroseconds(4); // changed from 4
  digitalWrite(trig, HIGH);  
  delayMicroseconds(15); // changed from 10
  digitalWrite(trig, LOW);

  du = pulseIn(echo, HIGH, 10000);
  d = (du/2) / 29; 

  // so if I understand correctly, the "if"commands here  = the distance away from the sensor that controls which note is played i.e. 4-6 cm away plays DO

  // here is where the SPEAKERS are
  //Speaker 1
if (distancia>=4 && distancia<=6){
frecuencia = DO;
dur=1000;
tone (altavoz, frecuencia, dur);
Serial.print("DO");
  Serial.print("\n");
delay(2);  
}

if (distancia>6 && distancia<=8){
frecuencia = RE;
dur=1000;
tone (altavoz, frecuencia, dur);
Serial.print("RE");
  Serial.print("\n");
delay(2);  
}

if (distancia>8 && distancia<=10){
frecuencia = MI;
dur=1000;
tone (altavoz, frecuencia, dur);
Serial.print("MI");
  Serial.print("\n");
delay(2);  
}

if (distancia>10 && distancia<=12){
frecuencia = FA;
dur=1000;
tone (altavoz, frecuencia, dur);
Serial.print("FA");
  Serial.print("\n");
delay(2);  
}

if (distancia>12 && distancia<=14){
frecuencia = SOL;
dur=1000;
tone (altavoz, frecuencia, dur);
Serial.print("SOL");
  Serial.print("\n");
delay(2);  
}

if (distancia>14 && distancia<=16){
frecuencia = LA;
dur=1000;
tone (altavoz, frecuencia, dur);
Serial.print("LA");
  Serial.print("\n");
delay(2);  
}

if (distancia>16 && distancia<=18){
frecuencia = SI;
dur=1000;
tone (altavoz, frecuencia, dur);
Serial.print("SI");
  Serial.print("\n");
delay(2);  
}

if (distancia>18 && distancia<=20){
frecuencia = DO;
dur=1000;
tone (altavoz, frecuencia, dur);
Serial.print("DO");
  Serial.print("\n");
delay(2);  
}

if (distancia>20 && distancia<=22){
frecuencia = RE;
dur=1000;
tone (altavoz, frecuencia, dur);
Serial.print("RE");
  Serial.print("\n");
delay(2);  
}

if (distancia>22 && distancia<=24){
frecuencia = MI;
dur=1000;
tone (altavoz, frecuencia, dur);
Serial.print("MI");
  Serial.print("\n");
delay(2);  
}

if (distancia>24 && distancia<=26){
frecuencia = FA;
dur=1000;
tone (altavoz, frecuencia, dur);
Serial.print("FA");
  Serial.print("\n");
delay(2);  
}

if (distancia>26 && distancia<=28){
frecuencia = SOL;
dur=1000;
tone (altavoz, frecuencia, dur);
Serial.print("SOL");
  Serial.print("\n");
delay(2);  
}

if (distancia>28 && distancia<=30){
frecuencia = LA;
dur=1000;
tone (altavoz, frecuencia, dur);
Serial.print("LA");
  Serial.print("\n");
delay(2);  
}

if (distancia>30 && distancia<=32){
frecuencia = SI;
dur=1000;
tone (altavoz, frecuencia, dur);
Serial.print("SI");
  Serial.print("\n");
delay(2);  
}


if (distancia>32 && distancia<=34){
frecuencia = DO;
dur=1000;
tone (altavoz, frecuencia, dur);
Serial.print("DO");
  Serial.print("\n");
delay(2);  
}

if (distancia>34 && distancia<=36){
frecuencia = RE;
dur=1000;
tone (altavoz, frecuencia, dur);
Serial.print("RE");
  Serial.print("\n");
delay(2);  
}

if (distancia>36 && distancia<=38){
frecuencia = MI;
dur=1000;
tone (altavoz, frecuencia, dur);
Serial.print("MI");
  Serial.print("\n");
delay(2);  
}

if (distancia>38 && distancia<=40){
frecuencia = FA;
dur=1000;
tone (altavoz, frecuencia, dur);
Serial.print("FA");
  Serial.print("\n");
delay(2);  
}

if (distancia>40 && distancia<=42){
frecuencia = SOL;
dur=1000;
tone (altavoz, frecuencia, dur);
Serial.print("SOL");
  Serial.print("\n");
delay(2);  
}

if (distancia>42 && distancia<=44){
frecuencia = LA;
dur=1000;
tone (altavoz, frecuencia, dur);
Serial.print("LA");
  Serial.print("\n");
delay(2);  
}

if (distancia>44 && distancia<=46){
frecuencia = SI;
dur=1000;
tone (altavoz, frecuencia, dur);
Serial.print("SI");
  Serial.print("\n");
delay(2);  
}

// Speaker 2

if (d>=4 && d<=6){
frecuencia_2 = Do;
duracion_2=1000;
tone (altavoz_2, frecuencia_2, duracion_2);
Serial.print("DO");
  Serial.print("\n");
delay(2);  
}

if (d>6 && d<=8){
frecuencia_2 = Re;
duracion_2=1000;
tone (altavoz_2, frecuencia_2, duracion_2);
Serial.print("RE");
  Serial.print("\n");
delay(2);  
}

if (d>8 && d<=10){
frecuencia_2 = Mi;
duracion_2=1000;
tone (altavoz_2, frecuencia_2, duracion_2);
Serial.print("MI");
  Serial.print("\n");
delay(2);  
}

if (d>10 && d<=12){
frecuencia_2 = Fa;
duracion_2=1000;
tone (altavoz_2, frecuencia_2, duracion_2);
Serial.print("FA");
  Serial.print("\n");
delay(2);  
}

if (d>12 && d<=14){
frecuencia_2 = Sol;
duracion_2=1000;
tone (altavoz_2, frecuencia_2, duracion_2);
Serial.print("SOL");
  Serial.print("\n");
delay(2);  
}

if (d>14 && d<=16){
frecuencia_2 = La;
duracion_2=1000;
tone (altavoz_2, frecuencia_2, duracion_2);
Serial.print("LA");
  Serial.print("\n");
delay(2);  
}

if (d>16 && d<=18){
frecuencia_2 = Si;
duracion_2=1000;
tone (altavoz_2, frecuencia_2, duracion_2);
Serial.print("SI");
  Serial.print("\n");
delay(2);  
}

if (d>18 && d<=20){
frecuencia_2 = Do;
duracion_2=1000;
tone (altavoz_2, frecuencia_2, duracion_2);
Serial.print("DO");
  Serial.print("\n");
delay(2);  
}

if (d>20 && d<=22){
frecuencia_2 = Re;
duracion_2=1000;
tone (altavoz_2, frecuencia_2, duracion_2);
Serial.print("RE");
  Serial.print("\n");
delay(2);  
}

if (d>22 && d<=24){
frecuencia_2 = Mi;
duracion_2=1000;
tone (altavoz_2, frecuencia_2, duracion_2);
Serial.print("MI");
  Serial.print("\n");
delay(2);  
}

if (d>24 && d<=26){
frecuencia_2 = Fa;
duracion_2=1000;
tone (altavoz_2, frecuencia_2, duracion_2);
Serial.print("FA");
  Serial.print("\n");
delay(2);  
}

if (d>26 && d<=28){
frecuencia_2 = Sol;
duracion_2=1000;
tone (altavoz_2, frecuencia_2, duracion_2);
Serial.print("SOL");
  Serial.print("\n");
delay(2);  
}

if (d>28 && d<=30){
frecuencia_2 = La;
duracion_2=1000;
tone (altavoz_2, frecuencia_2, duracion_2);
Serial.print("LA");
  Serial.print("\n");
delay(2);  
}

if (d>30 && d<=32){
frecuencia_2 = Si;
duracion_2=1000;
tone (altavoz_2, frecuencia_2, duracion_2);
Serial.print("SI");
  Serial.print("\n");
delay(2);  
}


if (d>32 && d<=34){
frecuencia_2 = Do;
duracion_2=1000;
tone (altavoz_2, frecuencia_2, duracion_2);
Serial.print("DO");
  Serial.print("\n");
delay(2);  
}

if (d>34 && d<=36){
frecuencia_2 = Re;
duracion_2=1000;
tone (altavoz_2, frecuencia_2, duracion_2);
Serial.print("RE");
  Serial.print("\n");
delay(2);  
}

if (d>36 && d<=38){
frecuencia_2 = Mi;
duracion_2=1000;
tone (altavoz_2, frecuencia_2, duracion_2);
Serial.print("MI");
  Serial.print("\n");
delay(2);  
}

if (d>38 && d<=40){
frecuencia_2 = Fa;
duracion_2=1000;
tone (altavoz_2, frecuencia_2, duracion_2);
Serial.print("FA");
  Serial.print("\n");
delay(2);  
}

if (d>40 && d<=42){
frecuencia_2 = Sol;
duracion_2=1000;
tone (altavoz_2, frecuencia_2, duracion_2);
Serial.print("SOL");
  Serial.print("\n");
delay(2);  
}

if (d>42 && d<=44){
frecuencia_2 = La;
duracion_2=1000;
tone (altavoz_2, frecuencia_2, duracion_2);
Serial.print("LA");
  Serial.print("\n");
delay(2);  
}

if (d>44 && d<=46){
frecuencia_2 = Si;
duracion_2=1000;
tone (altavoz_2, frecuencia_2, duracion_2);
Serial.print("SI");
  Serial.print("\n");
delay(2);  
}


}
