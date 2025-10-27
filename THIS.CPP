#include<conio.h>
#include<iostream.h>

class name
{
 private :

 int a;


 public:
 name(int aa)
 {
    a=aa;


 }

  void print()
  {
     cout<<"\na = "<<this->a;
  }

  void seta(int x)
  {
   this->a=x;
  }

};

void main()
{
clrscr();

name a1(12);
a1.print();
a1.seta(122);
a1.print();

getch();

}
