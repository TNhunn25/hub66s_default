#include <Arduino.h>
#line 1 "C:\\Users\\KIET-RD\\Downloads\\test_ctr_Hub66s\\test_ctr_Hub66s.ino"
char group_RGB[]={7,9,12,11,3,2,6,5};
#line 2 "C:\\Users\\KIET-RD\\Downloads\\test_ctr_Hub66s\\test_ctr_Hub66s.ino"
void setup();
#line 11 "C:\\Users\\KIET-RD\\Downloads\\test_ctr_Hub66s\\test_ctr_Hub66s.ino"
void loop();
#line 28 "C:\\Users\\KIET-RD\\Downloads\\test_ctr_Hub66s\\test_ctr_Hub66s.ino"
void Flash_PinData(int number_flash);
#line 45 "C:\\Users\\KIET-RD\\Downloads\\test_ctr_Hub66s\\test_ctr_Hub66s.ino"
void random_RGB(int number_flash);
#line 2 "C:\\Users\\KIET-RD\\Downloads\\test_ctr_Hub66s\\test_ctr_Hub66s.ino"
void setup() {
  for(int i = 1 ;i<13;i++)
  {
    pinMode(i,OUTPUT);
    digitalWrite(i,LOW);
  } 
  
}

void loop() { 
//Flash_PinData(15);
//  for(int i = 1 ;i<13;i++)
//  {
//    digitalWrite(i,LOW);
//  }
//delay(3*60000); 
// 
//random_RGB(50);
//  for(int i = 1 ;i<13;i++)
//  {
//    digitalWrite(i,LOW);
//  }
//delay(3*60000);  

}

void Flash_PinData(int number_flash)
{
  for(int i=0;i<number_flash;i++)
  {
    digitalWrite(8,HIGH);
    digitalWrite(10,HIGH);
    digitalWrite(1,HIGH);
    digitalWrite(4,HIGH);
    delay(1000);
    digitalWrite(8,LOW);
    digitalWrite(10,LOW);
    digitalWrite(1,LOW);
    digitalWrite(4,LOW);
    delay(1000);
  }
}

void random_RGB(int number_flash)
{
  for(int i=0;i<number_flash;i++)
  {
    for(int i=0;i<8;i++)
    {
      digitalWrite(group_RGB[i],random(0, 2));
    }
    delay(500);
  }
}

