#include<iostream.h>
#include<conio.h>

class student
{
  private :
	   int roll,m1,m2,m3,p;
  public :

  void marks()
  {
   cout<<"--------------------------------------------------------------------";
   cout<<"\n\t\t\t\tENTER DETAILS";
   cout<<"\n--------------------------------------------------------------------";

   cout<<"\n\nenter your roll_no :- ";
   cin>>roll;
   cout<<"enter marks C++ :- ";
   cin>>m1;
   cout<<"enter marks C :- ";
   cin>>m2;
   cout<<"enter marks  PYTHON :- ";
   cin>>m3;
    p=(m1+m2+m3)*100/300;
  }

  void grade()
  {
    if(p>75)
    {
    cout<< "A";

    }
    else if(p>=60  )
     {
      cout<<"B";
     }
     else if(p>=40)
     {
     cout<<"C" ;
     }
     else if(p>=1)
     {
     cout<<"FAIL";
     }
  }

  void show()
  {
   cout<<"\n\t\t\t\tRESULT";

    cout<<"\n--------------------------------------------------------------------";
   cout<<"\nROLL_NO\t\tC++\tC\tPYTHON\tTOTAL\tGRADE";
   cout<<"\n--------------------------------------------------------------------";

    cout<<"\n\n"<<roll<<"\t\t"<<m1<<"\t"<<m2<<"\t"<<m3<<"\t"<<m1+m2+m3<<"\t";
  }
};

   void main()
   {

   clrscr();
   student s1;
   s1.marks();

   s1.show();
   s1.grade();
   getch();
   }