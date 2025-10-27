#include<iostream.h>
#include<conio.h>
 class base
 {  protected:
   int a;
    public :
    void first()
    {
     cout<<"enter one  no. :- ";
     cin>>a;
    }
};

class base2
{         protected :
	      int b;
  public:
   void pro()
   {
   cout<<"enter second no. :- ";
   cin>>b;
   }
};

class derive : public base,public base2
{
   public:
   void out()
   {
    cout<<endl<<a+b;
   }

};

void main()
{
clrscr();
derive a;
a.first();
a.pro();
a.out();
getch();

}