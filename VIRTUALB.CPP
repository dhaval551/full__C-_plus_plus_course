#include<iostream.h>
#include<conio.h>

class base{
	   public :
	   int a;
	   base()
	   {
	    a=10;
	   }

	   };

class derive : virtual public base{};

class  derive2: virtual  public base{};

void main()
{
 clrscr();
 derive d2;
 cout<<d2.a;
 getch();


}
