#include<conio.h>
#include<iostream.h>

class shape
{
  public :

  virtual void display()
  {
    cout<<"\nshape based class " ;
  }
};

class circul : public shape
{
 public:

 void display()
 {
  cout<<"circul based class..";
 }


};

void main()
{
 shape *sp;
 circul c1;
 clrscr();

 sp =&c1;
 sp->display();
 getch();

}