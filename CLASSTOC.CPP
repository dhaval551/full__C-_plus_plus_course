#include<iostream.h>
#include<conio.h>


class paysa;
class rupees
{
 private :

 int rs;
 public :
 rupees(int r)
 {
  rs=r;
 }
 void putdata()
 {
  cout<<"\nrupees :- "<<rs;
 }
 int getrupees()
 {
   return rs;
 }
};


class paysa
{
 private:
  int p;
  public:
  paysa()
  {
  }
  paysa(float p1)
  {
  p=p1;
  }
  void putdata()
  {
   cout<<"\npaysa :- "<<p;
  }
  paysa(rupees r)
  {
   p=r.getrupees()*100;


  }

};

void main()
{
  rupees r1(5);
  paysa p1;
  clrscr();
  p1=r1;
  r1.putdata();
  p1.putdata();
  getch();

}