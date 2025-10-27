#include<iostream.h>
#include<conio.h>

class student
{
  protected :
   int roll,age,m1,m2,m3,pr;
   char name[30];

   public :
      void enter()
      {
	cout<<"--------------------------------------------------------------------";
	cout<<"\n\t\t\t\tENTER DETAILS";
	cout<<"\n--------------------------------------------------------------------";
	cout<<"\nenter roll_no :- ";
	cin>>roll;
	cout<<"enter your name :- ";
	cin>>name;
	cout<<"enter your age :- ";
	cin>>age;
	cout<<"enter marks C++ :- ";
	 cin>>m1;
	cout<<"enter marks C :- ";
	cin>>m2;
	 cout<<"enter marks  PYTHON :- ";
	cin>>m3;
	pr=(m1+m2+m3)*100/300;
      }


};

class derive : public student
{

   public :

  void grade()
  {
    if(pr>75)
    {
    cout<< "A";

    }
    else if(pr>=60  )
     {
      cout<<"B";
     }
     else if(pr>=40)
     {
     cout<<"C" ;
     }
     else if(pr>=1)
     {
     cout<<"FAIL";
     }
  }

      void result()
   {
     cout<<"\n\t\t\t\tRESULT :- ";
     cout<<"\n\n"<<"NAME :- "<<name<<"\t\t\t\t\t\t\t"<<"AGE :- "<<age;
     cout<<"\n-----------------------------------------------------------------------------";
     cout<<"\nROLL_NO\t\tC++\tC\t\tPYTHON\t\tTOTAL\t\tGRADE";
     cout<<"\n------------------------------------------------------------------------------";
     cout<<"\n\n"<<roll<<"\t\t"<<m1<<"\t"<<m2<<"\t\t"<<m3<<"\t\t"<<m1+m2+m3<<"\t\t";


   }

};


void main()
{
clrscr();

derive d;
d.enter();
d.result();
d.grade();
getch();


}