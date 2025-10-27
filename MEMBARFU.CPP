#include<iostream.h>
#include<conio.h>
class my
{
    private:

    public :

    void inside()
    {
     cout<<"this is inside the class ";
     cout<<"\n\nsum :- "<<4+5;
    }

    void outside();
};

  void my :: outside()
  {
    cout<<"\n\nthis is outside the class..";
     cout<<"\n\nsum :- "<<14+5;

  }

  void main()
  {
  clrscr();

  my obj;
  obj.inside();
  obj.outside();
  getch();
  }