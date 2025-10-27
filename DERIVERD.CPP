#include<iostream.h>
#include<conio.h>

class A
{
 private :
  int b,c;

  public:

   void set(int x,int y)
   {
   b=x;
   c=y;
  }

   void display()
   {
    cout<<"\nsum is "<<b<<" + "<<c<<" = "<<b+c;

   }



};

class B : public A
{
   private:
     int  aa,bb;
     public:

     void set(int p, int q)
     {
     aa=p;
     bb=q;
     }
     void display()
     {
      cout<<"\nmultipley is "<<aa<<" * "<<bb<<" = "<<aa*bb;
     }
};

void main()
{
//clrscr();

A *ptr1;
A a1;
B b1;

ptr1= &a1;
clrscr();
  ptr1->set(10,20);
  ptr1->display();

ptr1=&b1;

 ptr1->set(20,30);
 ptr1->display();

 b1.set(12,23);
 b1.display();

getch();
}