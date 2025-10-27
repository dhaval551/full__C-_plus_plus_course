#include<iostream.h>
#include<conio.h>
class base
{
      protected :
      int a,b;
   //   int c,d;
      public :
      void enter()
      {
       cout<<"enter two number :- ";

      }
};

class derive :public base
{
   public :
  void pro()
  {
  cin>>a>>b;
  cout<<endl<<a+b;
  }
};
class derive2  : public base
{  public :
  void out()
  {
  cout<<"\nenter two number :-\n";
  cin>>a>>b;
  cout<<endl<<a-b;
  }
};

   void main()
   {
   clrscr();
   derive obj;
   derive2 bb;
   obj.enter();
   obj.pro();
   bb.out();
   getch();



   }