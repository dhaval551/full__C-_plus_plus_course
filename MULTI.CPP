#include<iostream.h>
#include<conio.h>
 class base
 {
 protected:
   int a,b;
    public :
    void first()
    {
     cout<<"enter two no :-";
     cin>>a>>b;
    }
};

class derive1 : public base
{
  public:
   void pro()
   {
   cout<<a<<" "<<b;
   }
};

class derive2 : public derive1
{
   public:
   void out()
   {
    cout<<"\nsum is :-"<<a+b;
   }

};


void main()
{
clrscr();
derive2 a;
a.first();
a.pro();
a.out();
getch();
}



