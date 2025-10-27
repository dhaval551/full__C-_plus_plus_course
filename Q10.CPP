#include<iostream.h>
#include<conio.h>
int n=5;
class overtime {
		   private :
		     char name[12][15];
		     int  hrs[10];
		     int amt[10];
		     int total;
		   public :

		   overtime()
		   {
		    total=0;
		   }

		   void input()
		   {
		   int i,j=1;
		     cout<<"\n-----------------------------------------------------------------------";
		     cout<<"\n\t\t\t\tENTER OVERTIME DETAILS";
		    cout<<"\n-----------------------------------------------------------------------";

		    for(i=0; i<n; i++)
		    {
		     cout<<"\n\nenmploye no. :-  "<<j;
		     cout<<"\nenter employe name :- "; cin>>name[i];
		     cout<<"enter hours :- ";     cin>>hrs[i];
		      j++;


		    }
		 }

		    void  calcu()
		    {
		      int i;
		      for(i=0; i<n; i++)
		      {
		       amt[i] = (hrs[i] * 80);
		       total += amt[i];
		      }

		    }


		   void display()
		   {
		   int i,j=1;
		    cout<<"\n-----------------------------------------------------------------------";
		    cout<<"\nEMP_NO.\t\tNAME\t\tOVERTIME_HRS\t\tAMOUT";
		    cout<<"\n-----------------------------------------------------------------------\n\n";

		    for(i=0; i<n; i++)
		    {
		     cout<<"\n"<<j++<<"\t\t"<<name[i]<<"\t\t\t"<<hrs[i]<<"\t\t"<<amt[i];
		    }

		    cout<<"\n\ntotal pay in employe payment is :- "<<total;
		 }





		};

      void main()
      {
      clrscr();

      overtime obj;
      obj.input();
      obj.calcu();
      obj.display();

      getch();
      }

