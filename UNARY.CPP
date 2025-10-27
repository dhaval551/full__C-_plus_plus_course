#include<iostream.h>
#include<conio.h>

class name
{
  int a,b;

  public :

   name(int x,int y)
   {
    a=x;
    b=y;
   }


   void operator-()
   {
    a--;
    b--;
    cout<<a<<"\t"<<b;
      }
};

void main()
{
clrscr();
name t(+10,20);
-t;
getch();
}