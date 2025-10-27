
#include<iostream.h>
#include<conio.h>
 class base
 {
    public :
    void fun()
    {
     cout<<"hello"<<endl;
    }


 };

 class derive  : public base
 {
    public :
    void out()
    {
     cout<<"world"<<endl;
    }


 };
 void main()
 {
 clrscr();
 derive a;
 a.fun();
 a.out();
 getch();

 }