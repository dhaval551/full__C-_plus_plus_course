#include<iostream.h>
#include<conio.h>

class dhaval
{
  private :



  public :

  dhaval(int a, int b)
  {
   cout<<"default constructor\n\n "<<a+b;
  }
};

void main()
{
int a=5,b=7;
clrscr();

dhaval obj(a,b);
getch();
}