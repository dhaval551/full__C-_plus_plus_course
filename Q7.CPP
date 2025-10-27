#include<iostream.h>
#include<conio.h>
#include<stdio.h>
int n=4;
class employee

{
  private :
	  char name[12][20];
	  char pho[12][13];
	  long  salary[10];

  public :

    void getdata()
    {
    int i,j=1;
    cout<<"\n--------------------------------------------------------------------------------";
    cout<<"\t\t\t\tENTER DETAILS ";
    cout<<"\n--------------------------------------------------------------------------------";
     cout<<"\n\nenter your 10 employee details :- \n";
       for(i=0; i<n; i++)
       {
       cout<<"\n\t\t\tEMPLOYEE  "<<j++;
	cout<<"\n\nenter employee name :- ";      cin>>name[i];
	cout<<"enter your phone_no :- ";          cin>>pho[i];
	cout<<"enter your salary :- ";            cin>>salary[i];


       }

    }

    void putdata()
    {
     int i,j=0;
     cout<<"\n-----------------------------------------------------------------------------";
     cout<<"\n\t\t\t\t30000RS. UP EMPLOYE DETAILS ";
     cout<<"\n-----------------------------------------------------------------------------\n\n";

       if(0 ==j){
	    cout<<"\nEMPLOYE NAME\tPHONE_NO\t\tSALARY"; }
      for(i=0; i<n; i++)
       {

	  if(salary[i]>30000)
	  {
     //	   if(0 ==j){
       //	    cout<<"\nEMPLOYE NAME\tPHONE_NO\t\tSALARY"; }
	   cout<<"\n"<<name[i]<<"\t\t"<<pho[i] <<"\t\t"<<salary[i];

	   j++;
	  }

       }
    }

};

void main()
{

  clrscr();

  employee obj;
  obj.getdata();
  obj.putdata();
  getch();


}
