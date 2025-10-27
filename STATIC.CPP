#include<iostream.h>
#include<conio.h>
class note
{
  private :
    static int num;
    public:

    static int fun()
    {

     return num;
    }

} ;
int note::num=50;

void main()
{

clrscr();
cout<<"sum is :- "<<note::fun();
 getch();
 }



