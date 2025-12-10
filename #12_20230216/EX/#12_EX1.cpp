#include <iostream>
#include <string>
using namespace std;

struct student
{
  string id;
  string name;
  int score;
  student *link; // ? เก็บข้อมูลของนักศึกษาคนถัดไป
};


int main()
{
  student *data1;
  student *data2;
  student *data3;
  student *data4;
  student *data5;

  data1 = new student; // ? จองพื้นที่เก็บข้อมูล โดยให้ data1 เก็บข้อมูลที่อยู่ของที่เก็บข้อมูลที่จอง
  data2 = new student;
  data3 = new student;
  data4 = new student;
  data5 = new student;

  // ? การให้ค่ากับตัวแปร Pointer
  data1 -> id = "101"; 
  data1 -> name = "A"; 
  data1 -> score = 80;
  data1 -> link = data2;
  
  data2 -> id = "102";
  data2 -> name = "B"; 
  data2 -> score = 65; 
  data2 -> link = NULL;

  // Todo: การแทรกโหนด //
  // ? การแทรกโหนดใหม่ให้เป็นโหนดแรก
  data3 -> id = "100";
  data3 -> name = "Z"; 
  data3 -> score = 60; 
  data3 -> link = data1;
  student *first = data3;

  // ? การแทรกโหนดใหม่ให้เป็นโหนดสุดท้าย
  data4 -> id = "107";
  data4 -> name = "D"; 
  data4 -> score = 63; 
  data4 -> link = NULL;

  student *first, *last;

  last = first;
  while (last -> link != NULL)
  {
    last = last -> link; // ? เลื่อนไปชี้ที่โหนดถํดไป
  }
  last -> link = data4;

  // ? การแทรกโหนดใหม่ระหว่างโหนด
  data5 -> id = "105";
  data5 -> name = "E"; 
  data5 -> score = 70; 
  data5 -> link = NULL;

  student *pre = NULL /* ชี้โหนดก่อนแทรก */, *post = first /* ชี้โหนดหลังแทรก */;

  while (data5 -> id > post -> id)
  {
    pre = post;
    post = post -> link;
  }

  pre -> link = data5; 
  data5 -> link = post; 
  
  // Todo: การลบโหนด //
  student *del /* ชี้โหนดที่ต้องการลบ */, *pre /* ชี้โหนดก่อนโหนดที่จะลบ */;
  pre = NULL;
  del = first;

  while (del != NULL && del -> score != 70 /* ค่าที่จะลบ */)
  {
    pre = del;
    del = del -> link;
  }
  
  if (pre == NULL) // ? การลบโหนดแรก
  {
    first = first -> link; // ชี้ข้ามไปที่โหนดถัดไป
    delete(del); // คืนเนื้อที่ให้หน่วยความจำ
  }
  else if (del == NULL)
  {
    cout << "Not Delete"
  }
  else // ? การลบระหว่างโหนด และโหนดสุดท้าย
  {
    pre -> link = del -> link;
    delete(del);
  }

  return 0;
}