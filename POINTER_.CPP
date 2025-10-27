#include<iostream.h>
#include<conio.h>

class base {
	      private :
	      int i;

	      public:
		void set(int a)
		{
		i=a;
		}

		void print()
		{
		cout<<i;
		}
	   };
class derive : public base
	  {
	  int n;
	     public:
		void set(int x)
		{
		n=x;
		}

		void print()
		{
		cout<<n;
		}};


void main()
{
   base *ptr;
   base b1;
   derive d1;
 ptr = &b1;
    clrscr();
   ptr->set(44);
   ptr->print();

   ptr = &d1;
   ptr->set(66);
   ptr->print();

  d1.set(99);
  d1.print();

   getch();

}