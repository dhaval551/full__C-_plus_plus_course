#include<iostream.h>
#include<conio.h>

class  convert
{
  private :
  int rupees,paisa;

  public :
  void getdata()
  {

   cout<<"enter rupees and paisa :- ";
   cin>>rupees>>paisa;
  }

   operator float()
   {
    {
    return (rupees+(paisa/100.00));
  }
   }

  void putdata()
  {
    cout<<" rupees is :- "<<rupees<<" paisa  is :- "<<paisa;


  }


};

void main()
{
  float p;
  clrscr();
  convert o;
  o.getdata();
    o.putdata();
  cout<<"\n\nafter convertation ...\n";

  p=o;
  cout<<p;

  getch();
}