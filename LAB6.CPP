#include<iostream.h>
#include<conio.h>
int check;
class saving_account
{
  protected :
   char name[30]; char num[13];
   float intrest, balance;
   int  withdrow,penalty;
   int chh,add,add2;
   public :

   savaing_account()
   {


   }
   void create()
   {
    cout<<"enter your name :- " ;
    cin>>name;
    cout<<"enter your account_no :- ";
    cin>>num;
    cout<<"\nintrest is :- 2.72%";
    cout<<"\n\t\t\tCREATE SUCCESSFULLY....";
   }
  void task()
  {
   cout<<"\n------------------------------------------------------------------------";
   cout<<"\n\t\t\t\tFASILITIES :- ";
   cout<<"\n------------------------------------------------------------------------";
     cout<<"\n1) DEPOSIT";
     cout<<"\n2) CHECK BALANCE ";
     cout<<"\n3) DEPOSIT INTREST";
     cout<<"\n4) WITHDRAWAL";
     cout<<"\n5) EXIT...";
     balance=0;
   while(chh !=5)
   {
     cout<<"\nenter your choise :- ";
     cin>>chh;
      switch(chh)
    {
      case 1: {
	       cout<<"\nenter diposit :- ";
	       cin>>add;

	       balance=add+balance;
	       cout<<"\ntrantation success....\n\t\t\t\t\t\t\t\tBALANCE :- "<<balance;
	      }break;

      case 2: {

		cout<<"\n\t\t\t\t\t\t\t\tBALANCE :- "<<balance;

	       }break;
      case 3: {
	       if(check==1)
		{
		  intrest = (balance*2.72)/100;
		  cout<<"BEFOR THIS MONTH BANK BALANCE :- \n\t\t\t\t\t\t\t\t"<<intrest+balance;
		}
	      else
		{
		cout<<"\n\t\t\t\t\tYOUR ACCOUNT NOT ELIGIBLE....";
		}
	       }break;


      case 4: {
		cout<<"\nenter withdrow amount :- ";
		cin>>withdrow;
		if(balance>withdrow)
		{  balance-=withdrow;
		withdrow=balance;

	       //	cout<<"\n\t\t\t\t\t\t\t\tBALANCE :- "<<withdrow;
		if(check==2)
		{
		  if(balance>1000)
		  {
		   cout<<"\n\t\t\t\t\tBALANCE MAINTAIN....";
		  }
		  else
		  {
		   cout<<"\n\t\t\t\t\tYOU ARE NOT MAINTAIN BALANCE....";
		   balance =balance-10;
		   cout<<"\n\t\t\t\t\t\t\t\tCHARGES :- 10.RS";
		  }
		}
		 cout<<"\n\t\t\t\t\t\t\t\tBALANCE :- "<<balance;



		}
		else
		{
		 cout<<"\n\t\t\t\t\t\LOW BALANCE...";
		}
	      }break;
      case 5: {
		cout<<"\n\t\t\t\tVISIT NEXT TIME....";
		return;
	      } break;
      default : cout<<"\nenter valid choise ....";
   cout<<"\n";
   }

   }
  }

};

class current_account  : public  saving_account
{

};


void main()
{
   int ch;
 clrscr();
 cout<<"many type of account to create you :- ";
 cout<<"\n\n1) SAVING_ACCOUNT";
 cout<<"\n2) CURRENT_ACCOUNT\n\n";
 cin>>ch;
       check=ch;
    if(ch==1)
    {
       saving_account s;
       s.create();
       s.task();
    }
    else if(ch==2)
    {
	current_account c;
	c.create();
       c.task();

    }
    else
    {
      cout<<"pleas enter valide number...";
    }
    getch();
}
