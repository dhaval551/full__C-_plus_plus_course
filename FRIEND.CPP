#include<iostream.h>
#include<conio.h>
// using namespace std;
class gautam;
class dev
{
  private:
 int mony;
  public:
  dev(int m)
  {
    mony = m;
  }

  friend void sanket(dev,gautam);
};

class gautam
{
       private:
	       int money;

	public:

      gautam( int m1)
	{
	    money=m1;
	}
	  friend void sanket(dev,gautam);
} ;

  void sanket(dev obj,gautam obj1)
     {
      cout<<"sum is :-"<<obj.mony+obj1.money;
     }

void main()
{
int a,b;
clrscr();
cin>>a;
cin>>b;
dev obj(a);
gautam obj1(b);

sanket(obj,obj1);
getch();
}