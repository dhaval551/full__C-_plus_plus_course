#include<iostream.h>
#include<conio.h>

class base{
//	  int x;
	  public :
	  virtual void fun()=0;
	};
class derive : public base
{
  //    int y;
      public:
      void fun()
      {
      cout<<"this is pure virtual function.." ;
      }
};

void main()
{
  clrscr();
  derive d1;
  d1.fun();
  getch();
}
