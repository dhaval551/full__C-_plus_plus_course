#include<iostream.h>
#include<conio.h>
#include<fstream.h>
#include<string.h>
class student
{
 private :
   int roll,age;
   char name[30];
 public :

  student(int r, int a, char n[])
  {
    roll = r;
    age = a;
    strcpy(name,n);
  }
  void read()
  {
   ofstream file;
   file.open("student.txt",ios::out);
   file<<"--------------------------------------------------------------------";
   file<<"\n\t\t\t\tSTUDENT DETAILS";
   file<<"\n--------------------------------------------------------------------";
   file<<"\n\nROLL_NO\t\tNAME\t\tAGE\n";
   file<<roll<<"\t\t"<<name<<"\t\t"<<age;
   file.close();
  }


};


void  main()
{
 clrscr();
 student obj(12,19,"dhaval");
 obj.read();
 getch();

}

