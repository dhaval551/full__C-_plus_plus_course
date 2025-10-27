#include<iostream.h>
#include<conio.h>

class base
	{
	 public :

	 base()
	 {
	  cout<<"base class constructor";
	 }
	 base(int x)
	 {
	  cout<<"\nbase class valuable constructor.\t"<<x;
	 }
	};
class derive : public base
       {
	public:
	 derive()
	 {
	  cout<<"\nderive class constuctor";
	 }
	 derive(int x): base(x)
	 {
	   cout<<"\nderive class valuable constructor.\t"<<x;

	 }
       };

 void main()
 {
  clrscr();
  base s1;
  derive d1(15);
  getch();

 }