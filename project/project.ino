#define mot_lev_vper 2  // настройка двигателей
#define mot_lev_naz 3
#define mot_prav_vper 4
#define mot_prav_naz 5
#define mot_zadn_lev_vper 6
#define mot_zadn_lev_naz 7
#define mot_zadn_prav_vper 8
#define mot_zadn_prav_naz 9
#define skor_mot_lev 10
#define skor_mot_prav 11
#define skor_mot_zadn_lev 12
#define skor_mot_zadn_prav 13
int but = 20;  // настройка кнопок
int val;
void setup() {
  pinMode(2, OUTPUT); // двигатели
  pinMode(3, OUTPUT);
  pinMode(4, OUTPUT);
  pinMode(5, OUTPUT);
  pinMode(6, OUTPUT);
  pinMode(7, OUTPUT);
  pinMode(8, OUTPUT);
  pinMode(9, OUTPUT);
  pinMode(10, OUTPUT);
  pinMode(11, OUTPUT);
  pinMode(12, OUTPUT);
  pinMode(13, OUTPUT);
  pinMode(but, INPUT); // кнопка
}
/* ФУНКЦИИ */
void goForward(int zaderchka) {  // функция вперёд
  digitalWrite(mot_lev_vper, HIGH);
  digitalWrite(mot_prav_vper, HIGH);
  digitalWrite(mot_zadn_lev_vper, HIGH);
  digitalWrite(mot_zadn_prav_vper, HIGH);
  analogWrite(skor_mot_prav, 70);
  analogWrite(skor_mot_lev, 70);
  analogWrite(skor_mot_zadn_lev, 70);
  analogWrite(skor_mot_zadn_prav, 70);
  digitalWrite(mot_lev_naz, LOW);
  digitalWrite(mot_prav_naz, LOW);
  digitalWrite(mot_zadn_lev_naz, LOW);
  digitalWrite(mot_zadn_prav_naz, LOW);
  delay(zaderchka);
}
void goBack(int zaderchka) {  // функция назад
  digitalWrite(mot_lev_vper, LOW);
  digitalWrite(mot_prav_vper, LOW);
  digitalWrite(mot_zadn_lev_vper, LOW);
  digitalWrite(mot_zadn_prav_vper, LOW);
  analogWrite(skor_mot_prav, 70);
  analogWrite(skor_mot_lev, 70);
  analogWrite(skor_mot_zadn_lev, 70);
  analogWrite(skor_mot_zadn_prav, 70);
  digitalWrite(mot_lev_naz, HIGH);
  digitalWrite(mot_prav_naz, HIGH);
  digitalWrite(mot_zadn_lev_naz, HIGH);
  digitalWrite(mot_zadn_prav_naz, HIGH);
  delay(zaderchka);
}
void goLeft(int zaderchka) {  // функция влево
  digitalWrite(mot_lev_vper, LOW);
  digitalWrite(mot_prav_vper, HIGH);
  digitalWrite(mot_zadn_lev_vper, LOW);
  digitalWrite(mot_zadn_prav_vper, HIGH);
  analogWrite(skor_mot_prav, 70);
  analogWrite(skor_mot_lev, 0);
  analogWrite(skor_mot_zadn_lev, 0);
  analogWrite(skor_mot_zadn_prav, 70);
  digitalWrite(mot_lev_naz, LOW);
  digitalWrite(mot_prav_naz, LOW);
  digitalWrite(mot_zadn_lev_naz, LOW);
  digitalWrite(mot_zadn_prav_naz, LOW);
  delay(zaderchka);
}
void goRight(int zaderchka) {  //функция право
  digitalWrite(mot_lev_vper, HIGH);
  digitalWrite(mot_prav_vper, LOW);
  digitalWrite(mot_zadn_lev_vper, HIGH);
  digitalWrite(mot_zadn_prav_vper, LOW);
  analogWrite(skor_mot_prav, 0);
  analogWrite(skor_mot_lev, 70);
  analogWrite(skor_mot_zadn_lev, 70);
  analogWrite(skor_mot_zadn_prav, 0);
  digitalWrite(mot_lev_naz, LOW);
  digitalWrite(mot_prav_naz, LOW);
  digitalWrite(mot_zadn_lev_naz, LOW);
  digitalWrite(mot_zadn_prav_naz, LOW);
  delay(zaderchka);
}
void loop() {
  val = digitalRead(but);
  if (val == HIGH){
    goBack(500);
    goLeft(500);
  }
  int doing = random(1, 4);
  int time = random(1000, 5000);
  if (doing == 1) {
    goForward(time);
  }
  if(doing == 2){
    goBack(time);
  }
  if(doing == 3){
    goLeft(time);
  }
  if(doing == 4) {
    goRight(time);
  }
}
