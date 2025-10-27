#include<iostream.h>
#include<conio.h>

class  base
{
  protected:
  int   a,b;
  public :
  void input()
  {
  cin>>a>>b;
  }
};

class derive1  : public base
{


  public :

  void output()
  {
  cout<<"\nsum :-"<<a+b;
  }
};
class derive2  : public  base
{

 public:

 void output1()
 {

 cout<<"sub is ;- " <<a-b;
 }

};

void main()
{
 clrscr();

 derive1 obj;
 derive2 obj2;
   obj.input();



 obj.output();
 obj2.input();
 obj2.output1();

 getch();
}