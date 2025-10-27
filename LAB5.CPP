#include<iostream.h>
#include<conio.h>

class emp
{
 protected :
  int emp_no,basic,month;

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
    cout<<"enter total month :- ";
    cin>>month;
  }
};

class maintain : public emp
{
  protected :
   double total;
  public :

  void heading()
  {
	cout<<"\n\n\t\t\t\tDETAIL  :-";
   cout<<"\n--------------------------------------------------------------------";
   cout<<"\nEMP_NO\t\tNAME\t\tBASIC\t\tMONTH\t\tTOTAL ";
   cout<<"\n--------------------------------------------------------------------";

  }
  void show()
  {
    total = month*basic;
   cout<<"\n"<<emp_no<<"\t\t"<<name<<"\t\t"<<basic<<"\t\t"<<month<<"\t\t"<<total ;
  }




};

void main()
{
int i,n;
maintain m[10];

clrscr();
cout<<"\nenter employees :- ";
cin>>n;

for(i=0; i<n; i++)
{
 m[i].enter();
}

//maintain m;
m[0].heading();
for(i=0; i<n; i++)
{
 m[i].show();
}
getch();
}