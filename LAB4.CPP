#include<iostream.h>
#include<conio.h>


class student
{
  protected :
   int roll;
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
  }
  void show()
  {
     cout<<"\n\t\t\t\tRESULT :- ";
     cout<<"\n\n"<<"ROLL_NO :- "<<roll <<"\t\tNAME :- "<<name<<"\t\t\t\t\t\t\t";

  }
};

class exam  : public student
{
  protected :
   int total, m1,m2,m3,pr;


   public :
      void enter2()
      {
	cout<<"enter marks C++ :- ";
	cin>>m1;
	cout<<"enter marks C :- ";
	cin>>m2;
	 cout<<"enter marks  PYTHON :- ";
	cin>>m3;
	total =m1+m2+m3;
   }
    void show2()
    {

     cout<<"\n-----------------------------------------------------------------------------";
     cout<<"\nROLL_NO\t\tC++\tC\tPYTHON\tTOTAL\tPR\tGRADE";
     cout<<"\n------------------------------------------------------------------------------";
     cout<<"\n\n"<<roll<<"\t\t"<<m1<<"\t"<<m2<<"\t"<<m3<<"\t"<<total<<"\t";

    }

};

class result : public exam
{
  protected :

  public :

  void show3()
  {
      pr=(m1+m2+m3)*100/300;
      cout<<pr<<"\t";
  }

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



};


void main()
{
clrscr();

result r;
r.enter();
r.enter2();
r.show();
r.show2();
r.show3();
r.grade();

getch();
r.show2();

}