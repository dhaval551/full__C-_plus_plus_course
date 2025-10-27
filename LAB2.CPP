#include<iostream.h>
#include<conio.h>

class emp
{
 private :
  int emp_no,basic;
  double de;
  char name[30];

  public :

  void enter()
  {

   cout<<"--------------------------------------------------------------------";
   cout<<"\n\t\t\t\tENTER DETAILS";
   cout<<"\n--------------------------------------------------------------------";
    cout<<"\nenter emp_no :- ";
    cin>>emp_no;
    cout<<"enter your name :- ";
    cin>>name;
    cout<<"enter salary :- ";
    cin>>basic;

  }

    void calcu()
    {
      de=(basic/100)*10;
      cout<<de;
    }

   void show()
   {
   cout<<"\n\t\t\t\tDETAIL  :-";
   cout<<"\n--------------------------------------------------------------------";
   cout<<"\nEMP_NO\tNAME\tBASIC\tALLOWENCE\tDEDUCTION";
   cout<<"\n--------------------------------------------------------------------";
   cout<<"\n"<<emp_no<<"\t"<<name<<"\t"<<basic<<"\t"<<"taverling"<<"\t"<<de;
   }
};

void main()
{
clrscr();
emp e;
e.enter();
e.calcu();
e.show();
getch();
}