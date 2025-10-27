#include<iostream.h>
#include<conio.h>
 class a
 {
    public :
    void fun()
    {
     cout<<"sumo of two numbers :- "<<endl;
    }

    void fun(int a, int b)
    {
    cout<< a+b;

     }

 };

  void main()
  {
   clrscr();
   a b;
   b.fun();
   b.fun(4,5);
   getch();


  }
