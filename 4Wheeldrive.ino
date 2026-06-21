#include <ATX2.h>     ///ชื่อบอร์ด///
#define sang0 300
#define sang1 500
#define sang2 500
#define sang3 300
#define sang4 401
#define sang4 401
#define sang6 557
#define sang7 557
int L, R, L1, R1, G, D, s0, s1, s2, s3, s4, gp0, val = 0,  x, c, v; ///ประกาศตัวแปร///
void setup() {
  XIO();
  servo(1, 170);    glcdMode(4);
}

void loop() {

  menu(); ao();
}
void sri2() {                                       ///บอกสีที่อ่านได้///
  int C;
  R = analog(1); R = analog(2);
  while (true) {
    L = analog(1); R = analog(2);
    if (L < 600 && R < 600

       )     {
      C = 4;
    }
    else if (L > 600 && R > 600) {
      C = 5;
    }
    else if (L < 600 && R > 600) {
      C = 1;
    }
    glcdFillScreen(color[C]);
  }
}

void ana() {                                         ///บอกที่อยู่เซนเซอร์///
  L = analog(0);
  L1 = analog(1);
  R = analog(2);
  R1 = analog(3);

}


void right() {
  while (1) {
    ana();
    sr(60); sleep(100);
    while (R < sang1) {
      break;
    }

  }
}
void tangtoa() {                                    ///เซ็ตเซอร์โวให้เข้าที่///
  servo(1, 170);
  servo(2, 150);
}


void menu() {                                   ///เข้าหน้าเมนู(หน้าหลัก)///
setTextSize(2); 

glcd(1,1,"MWN Robot");
  while (1) {
    x = map(knob(), 80, 1023, 0, 11);
    setTextSize(6);
    glcd(1, 1, "%d ", x);
    setTextSize(2);

    if (in(2) == 0)
    {
      if (x == 0) {
        SET();
      }
      if (x == 1) {
        go1();
      }
      if (x == 2) {
        go2();
      }
      if (x == 3) {
        go3();
      }
      if (x == 4) {
        go4();
      }
      if (x == 5) {
        go5();
      }
      if (x == 6) {
        go6();
      }
      if (x == 7) {
        go7();
      }
      if (x == 8) {
        go8();
      }
      if (x == 9) {
        go9();
      }
      if (x == 10) {
        go10();
      }
    }
  }
}


void SET()            ///
{
  glcdClear();
  sleep(500);
  while (1) {
    setTextSize(1);
    x = map(knob(), 80, 1023, 0, 3);
    if (x > 1)  {
      glcd(0, 1, "Analog ");
    }
    if (x < 2)  {
      glcd(0, 1, "Servo  ");
    }

    if (in(2) == (0))
    {
      if (x > 1)
      {
        while (1) {
          ana();
          glcd(1, 1, "A0= %d  ", analog(0));
          glcd(2, 1, "A1= %d  ", analog(1));
          glcd(3, 1, "A2= %d  ", analog(2));
          glcd(4, 1, "A3= %d  ", analog(3));
          glcd(5, 1, "A4= %d  ", analog(4));
          glcd(6, 1, "A5= %d  ", analog(5));
          glcd(7, 1, "A6= %d  ", analog(6));
          glcd(8, 1, "A7= %d  ", analog(7));
          glcd(9, 1, "enl=%d  ", encoder(18));
          glcd(10, 1, "enr=%d  ", encoder(3));
        }
      }
      if (x < 2)
      {
        while (1) {
          x = knob(180); //map(knob(),80,1023,0,179);
          servo(1, x);
          glcd(4, 1, "SV1= %d  ", x);
        }
      }
    }
  }
}

void FFF2() {                                      ///เดินหน้า(แท็กเส้น)///
  while (1) {
    ana();
    if (analog(1) > sang1 && analog(2) > sang2 && analog(0) > sang0 && analog(3) > sang3) {
      FD2(30, 34);
    }

    else if (analog(0) < sang1 && analog(3) > sang2 ) {
      SR(15);
    }
    else if (analog(0) > sang1 && analog(3) < sang2 ) {
      SL(15);
    }
    else  if (analog(1) < sang1 && analog(2) > sang1) {
      SL(35);
    }
    else  if (analog(1) > sang1 && analog(2) < sang1) {
      SR(35);
    }

    else if (analog(1) < sang1 && analog(2) < sang2 && analog(0) > sang0 && analog(3) > sang3) {
      AO(); break;
    }
  }
}


void FFF9() {                                      ///เดินหน้า(แท็กเส้น)///
  while (1) {
    ana();
    if (analog(1) > sang1 && analog(2) > sang1 && analog(0) > sang1 && analog(3) > sang1) {
      fd2(55, 50);
    }

    else if (analog(0) < sang1 && analog(3) > sang2 ) {
      sr(50);
    }
    else if (analog(0) > sang1 && analog(3) < sang2 ) {
      sl(50);
    }
    else if (analog(1) < sang1 && analog(2) > sang2 ) {
      fd2(45, 50); delay(300); ao(); delay(700); ao();
      break;

    }
  }
}
void left1(){
    encoder_reset(18);
  encoder_reset(3);
  TR(-50);
  while(encoder(18)<2);
    TL(50);
  while(encoder(3)<2);
  AO();
}
void right1(){
    encoder_reset(18);
  encoder_reset(3);
  TR(50);
  while(encoder(18)<2);
    TL(-50);
  while(encoder(3)<2);
  AO();
}
void enpEvo() {

  encoder_reset(18);
  encoder_reset(3);
  while (1) {
    if (encoder(18) == encoder(3)) {
      FD2(40, 40);

    }

      else if (analog(1) < sang1 && analog(2) < sang2 ) {
        AO(); delay(200); AO();
        break;

      }

    else if (encoder(18) < encoder(3)) {

      FD2(40, 0); //sleep(10);AO();

    }
    else if (encoder(18) > encoder(3)) {

      FD2(0, 40); // sleep(10);AO();
    } 
        

    
  }
}
void easyEvo() {


    if (encoder(18) == encoder(3)) {
      FD2(50, 50);

    }


    else if (encoder(18) < encoder(3)) {

      FD2(50, 0); //sleep(10);AO();

    }
    else if (encoder(18) > encoder(3)) {

      FD2(0, 50); // sleep(10);AO();
    } 
        

    
  }

void FFF3() {                                      ///เดินหน้า(แท็กเส้น)///
  while (1) {
    ana();
    if (analog(1) > sang1 && analog(2) > sang1 && analog(0) > sang1 && analog(3) > sang1) {
      fd2(35, 30);
    }
    else if (analog(0) < sang1 && analog(3) > sang2 ) {
      sr(15);
    }
    else if (analog(0) > sang1 && analog(3) < sang2 ) {
      sl(15);
    }
    else if (analog(1) < sang1 && analog(2) < sang2 ) {
      fd2(-35, -30); delay(350); ao();
      break;

    }
  }
}

void FFFgumaisera() {                                      ///เดินหน้า(แท็กเส้น)///
  while (1) {
    ana();
    if (analog(1) > sang1 && analog(2) > sang1 && analog(0) > sang1 && analog(3) > sang1) {
      fd2(45, 40);
    }
    else  if (analog(1) < sang1 && analog(2) > sang1) {
      sl(35);
    }
    else  if (analog(1) > sang1 && analog(2) < sang1) {
      sr(35);
    }
    else if (analog(0) < sang1 && analog(3) > sang2 ) {
      sr(15);
    }
    else if (analog(0) > sang1 && analog(3) < sang2 ) {
      sl(15);
    }
    else if (analog(1) < sang1 && analog(2) < sang2 ) {
      fd2(-30, -36); delay(350); ao();
      break;

    }
  }
}
void prefect() {                                      ///เดินหน้า(แท็กเส้น)///
  while (1) {
    ana();
    if (analog(1) > sang1 && analog(2) > sang1 && analog(0) > sang1 && analog(3) > sang1) {
      fd2(35, 30);
    }
    else  if (analog(1) < sang1 && analog(2) > sang1) {
      sl(50);
    }
    else  if (analog(1) > sang1 && analog(2) < sang1) {
      sr(50);
    }
    else if (analog(0) < sang1 && analog(3) > sang2 ) {
      sr(50);
    }
    else if (analog(0) > sang1 && analog(3) < sang2 ) {
      sl(50);
    }
    else if (analog(1) < sang1 && analog(2) < sang2 ) {
      fd2(-30, -36); delay(300); ao();
      break;

    }
  }
}

void keep() {                                           ///คีบ///
  servo(2, 150); delay(300);
  servo(1, 137); delay(300);
  servo(2, 90); delay(300);
  servo(1, 47); delay(300);
}

void FFF1() {                       ///เดินตรงแล้วหยุดหน้าเส้น(ใช้คีบกระป๋อง)///
  while (1) {
    ana();
    if (L > sang1 && R > sang2 && L1 > sang3 && R1 > sang4) {
      fd2(40, 40);
    }
    else if (L < sang1 && R > sang2 && L1 < sang3 && R1 > sang4) {
      sl(60);
    }
    else if (L > sang1 && R < sang2 && L1 > sang3 && R1 < sang4) {
      sr(60);
    }
    else if (L < sang1 && R < sang2 && L1 < sang3 && R1 < sang4) {
      fd(10); delay(50);
      ao(); break;

    }
  }
}

void wang() {                                         ///วางของ///
  servo(1, 137); delay(700);
  servo(2, 160); delay(300);
  servo(1, 47); delay(300);

}

void left11() {
  while (true) {
    ana();
    sl(100); sleep(70);
    while (L > sang1) {

      sl(40);
    }
    ao(); break;
  }
}
void utern() {                                       ///กลับด้าน///
  bk(30); delay(300); left11(); left11();
}

void sri() {                                       ///บอกสีที่อ่านได้///
  int C;
  D = analog(1); G = analog(2);
  while (true) {
    D = analog(1); G = analog(2);
    if (D < 366 && G < 388)     {
      C = 2;
    }
    else if (D > 366 && G > 388) {
      C = 3;
    }
    else if (D < 366 && G > 388) {
      C = 1;
    }
    else if (D > 366 && G < 388) {
      C = 0;
    }
    glcdFillScreen(color[C]);
  }
}

void dodo() {                                   ///บังคับมือแบบwiless///
  while (true) {
    while (uart1_ready() > 0)
    {
      x = uart1_read();
    }
    switch (x)
    {
      case 0x20: sr(50); break;
      case 0x040: sl(50); break;
      case 0x080: fd(50); break;

      case 0x14: bk(100); break;
      case 0x24: sr(80); break;
      case 0x44: sl(80); break;
      case 0x84: fd(100); break;
      case 0xFF: menu();

      case 0x42:

        if (s2 < 160)
        {
          s2 += 1;
          servo(2, s2);
        }
        delay(5);
        break;
      case 0x22                                                                                                                    :




        if (s2 > 76)
        {
          s2 -= 1;
          servo(2, s2);
        }
        delay(5);
        break;
      case 0x01:

        if (s1 < 142)
        {
          s1++;
          servo(1, s1);
        }
        delay(7);
        break;
      case 0x08:

        if (s1 > 20)
        {
          s1--;
          servo(1, s1);
        }
        delay(7);
        break;
      default: AO();                                      //Batman Banba

    }

  }


}
void zxczxczxc() {
  while (1) {
    ana();
    if (analog(1) > sang1 && analog(2) > sang2 && analog(0) > sang0 && analog(3) > sang3) {
      FD2(31, 30);
    }

    else  if (analog(1) < sang1 && analog(2) > sang2) {
      SL(20);
    }
    else  if (analog(1) > sang1 && analog(2) < sang2) {
      SR(20);
    }
    else if (analog(0) < sang0 && analog(3) > sang3 ) {
      SR(50);
    }
    else if (analog(0) > sang0 && analog(3) < sang3) {
      SL(50);
    }
    else if (analog(1) < sang1 && analog(2) < sang2 ) {
      AO(); delay(200); AO();
      break;

    }
  }
}

void zxczxczxc17() {
  while (1) {
    ana();
    if (analog(1) > sang1 && analog(2) > sang1 && analog(0) > sang1 && analog(3) > sang1) {
      FD2(50, 50);
    }

    else  if (analog(1) < sang1 && analog(2) > sang1) {
      sl(60);
    }
    else  if (analog(1) > sang1 && analog(2) < sang1) {
      sr(60);
    }
    else if (analog(0) < sang1 && analog(3) > sang4 ) {
      sr(60);
    }
    else if (analog(0) > sang1 && analog(3) < sang4 ) {
      sl(60);
    }
    else if (analog(1) < sang1 && analog(2) < sang2 ) {
      fd2(-30, -30); delay(350); ao();
      break;

    }
  }
}

void easy() {
  encoder(18, 0);



  ana();

  if (analog(1) > sang1 && analog(2) > sang1 && analog(0) > sang1 && analog(3) > sang1) {
    FD2(60, 63);
  }

  else  if (analog(1) < sang1 && analog(2) > sang2) {
    SL(40);
  }
  else  if (analog(1) > sang1 && analog(2) < sang2) {
    SR(40);
  }
  else if (analog(0) < sang0 && analog(3) > sang3 ) {
    SR(40);
  }
  else if (analog(0) > sang0 && analog(3) < sang3 ) {
    SL(40);
  }
  else if (analog(1) < sang1 && analog(2) < sang2 ) {
    FD2(-60, -63); delay(350); ao();


  }
}

void easy17() {
  encoder(18, 0);



  ana();

  if (analog(1) > sang1 && analog(2) > sang1 && analog(0) > sang1 && analog(3) > sang1) {
    fd2(80, 82);
  }

  else  if (analog(1) < sang1 && analog(2) > sang1) {
    sl(40);
  }
  else  if (analog(1) > sang1 && analog(2) < sang1) {
    sr(40);
  }
  else if (analog(0) < sang1 && analog(3) > sang2 ) {
    sr(40);
  }
  else if (analog(0) > sang1 && analog(3) < sang2 ) {
    sl(40);
  }
  else if (analog(1) < sang1 && analog(2) < sang2 ) {
    fd2(-30, -30); delay(350); ao();


  }
}

void FFF(int y) {
  glcdClear();
  encoder(18, 0);
  easy();
  while (encoder(18) < 48 * y);

  zxczxczxc();
  AO();
}
void evo(int e) {

  encoder_reset(18);
  easyEvo();
  while (encoder(18) < 48 * e);

  zxczxczxc();
  AO();
}


void enp() {
  glcdClear();
  encoder(18, 0);
  FD2(50, 50);
  while (encoder(18) < 78);

  bk(100);
  sleep(20);
  AO();
}
void enp123(int y ) {
  glcdClear();
  encoder(18, 0);
  FD2(50, 50);
  while (encoder(18) < 73 * y);

  bk(100);
  sleep(20);
  AO();
}


void tee() {
  servo(1, 70); delay(300); servo(1, 170); delay(300); BK(40); delay(500);AO();
}
void enpperfect() {
  glcdClear();


  encoder(18, 0);
  FD2(35, 30);
  while (encoder(18) < 53);

  bk(100);
  sleep(260);
  AO();
}

void enp1() {
  glcdClear();


  encoder(18, 0);
  FD2(50, 51);
  while (encoder(18) < 145);

  bk(100);
  sleep(20);
  AO();
}

void enpsupreme() {
  glcdClear();


  encoder(18, 0);
  FD2(50, 50);
  while (encoder(18) < 15);

  bk(100);
  sleep(20);
  AO();
}

void enl() {
  encoder(18, 0);
  encoder_reset(18);
  SL(30);


  while (encoder(18) < 55);


  AO();
}


void uternr() {

  encoder(18, 0);
  SR(30);
  while (encoder(18) < 140);

  bk(100);
  sleep(20);
  AO();
  encoder(18, 0);
}

void enr() {

  encoder(18, 0);
  SR(30);
  while (encoder(18) < 58);

  bk(100);
  sleep(20);
  AO();
  encoder(18, 0);
}
void enb() {
  FD2(-30, - 30);
  encoder(18, 0);
  while (encoder(18) < 73);

  FD(100);
  sleep(20);
  AO();
}



void enf2() {
  while (true) {
    if (analog(6) > sang6 && analog(7) > sang7) {
      FD2(-30, -30);
    }
    else if (analog(6) < sang6 && analog(7) > sang7) {
      FD2(0, -40);
    }
    else if (analog(6) > sang6 && analog(7) < sang7) {
      FD2(-40, 0);
    }
  }
}


void enf3() {
  while (true) {
    if (analog(6) > sang6 && analog(7) > sang7) {
      fd2(-30, -30);
    }
    else if (analog(6) < sang6 && analog(7) > sang7) {
      fd2(0, -40);
    }
    else if (analog(6) > sang6 && analog(7) < sang7) {
      fd2(-40, 0);
    }
    else if (analog(6) < sang6 && analog(7) < sang7) {
      ao(); fd2(30, 30); sleep(350); break;
    }
  }
}
void enf() {
  while (true) {
    if (analog(6) > sang6 && analog(7) > sang7) {
      FD2(-20, -20);
    }
    else if (analog(6) < sang6 && analog(7) > sang7) {
      FD2(0, -40);
    }
    else if (analog(6) > sang6 && analog(7) < sang7) {
      FD2(-40, 0);
    }
    else if (analog(6) < sang6 && analog(7) < sang7) {
      AO(); break;
    }
  }
}
void enf1() {
  while (true) {
    if (analog(6) > sang6 && analog(7) > sang7) {
      FD2(-50, -50);
    }
    else if (analog(6) < sang6 && analog(7) > sang7) {
      FD2(0, -40);
    }
    else if (analog(6) > sang6 && analog(7) < sang7) {
      FD2(-40, 0);
    }
    else if (analog(6) < sang6 && analog(7) < sang7) {
      AO(); break;
    }
  }
}
///เรียกใช้คำสั่งออโต้///
void go1()
{
FFF(0); enr(); enf(); FFF(0); tee(); 
uternr();enf(); FFF(0);enl(); enf(); enp1(); enl(); FFF(0); tee();
bk(40); delay(100); enl(); enf(); evo(0); tee(); enl();enl(); FFF(1); enl(); FFF(0); tee();
enr();enr();enf();FFF(0); enl(); enf();enp1();enl();enf();                                                                                                                                                           
}
////FFF(); ///ในวงเล็บคือบล็อคที่เร่งความเร็ว
//enr(); ///เลี้ยวขวา
///enl(); /// เลี้ยวซ้าย
///tee(); //ตี
///FFF2(); ///เดินเข้าไปตี
///enp1
void go2()
{
   FFF(0); enl(); enf(); FFF(0); enr(); FFF(0); enr(); enf(); FFF(0); enp1(); FFF2(); tee();
  enl(); enf(); FFF(4); enr(); FFF(0); enr(); enf(); FFF2(); tee(); 
  enf1(); enpsupreme(); enl(); enf(); FFF(1); enl();enf();enl();enf(); FFF2();tee();
  enl();enf();FFF(1); enb(); enl(); enf(); FFF(0); enf();enpsupreme(); enl(); FFF(1);enr(); enf(); FFF(0);
}

////////////////////////////////////////
void go3()
{
evo(2); enr(); enf(); FFF(0); tee();
enr();enr(); enf(); evo(1); enl(); enf(); enp1();enl(); enf();FFF(3); tee(); 
enl();enf(); FFF(0); tee();
enl();enl(); FFF(0); enr(); enf(); FFF(0); tee(); 
}
////////////////////////////////////////
void go4()
{
  enp1(); enl(); enf(); FFF(1); enb(); enl(); FFF(0); enr(); enf(); FFF2(); tee();
  enl(); enl(); FFF(0); enl(); enf(); enp1(); enr(); FFF(0); enl(); FFF(0); enb(); enl(); enf(); FFF(3); BK(40); delay(300); AO(); enl(); enf(); enp1(); enl(); enf(); FFF2(); tee();
  enf(); enpsupreme(); enl(); FFF(0);  enl(); FFF(0); enp1(); FFF(0); enr(); FFF(0); enr(); enf(); FFF2(); tee();
  enl(); enl(); FFF(0); enl(); enf();  FFF(3); enb(); enl(); enf(); FFF2(); tee();
  enpsupreme();       enl(); enp1(); enr(); enf(); FFF(4); enl(); FFF(0); enl(); enf(); FFF(1); enl(); enl(); FFF(0); enr(); FFF(0);
}
///////
/////////////////////////////////
void go5()
{
  uternr();
}
////////////////////////////////////////
void go6()
{
servo(1, 70); delay(300); servo(1, 170); delay(300); servo(1, 70); delay(300); servo(1, 170); delay(300); servo(1, 70); delay(300); servo(1, 170); delay(300); servo(1, 70); delay(300); servo(1, 170); delay(300); 
}
////////////////////////////////////////
void go7()
{
  servo(1, 70); delay(300); servo(1, 170); delay(300); 
}
////////////////////////////////////////
void go8()
{
  enp();
}
////////////////////////////////////////
void go9()
{

  FD2(50, 0); while (encoder(18) < 50);
  FD2(0, 50); while (encoder(3) < 50);
  AO();
}
////////////////////////////////////////
void go10()
{
evo(6);
}
////////////////////////////////////////

void Pai() {

}
