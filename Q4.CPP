#include<iostream.h>
#include<string.h>
#include<conio.h>
#include<stdio.h>

int i=0;
 char name[20],sub[7][20],cod[7][20];
 char max[7][4],min[7][4];


class student
	    {
	      private :

		  int j;
		  int k;

	      public :

	      student ()
	      {
		k=0;
	      }

	      void input()
	       {
	    if(0==k) {	cout<<"\n\n********************** ENTER DEATAILS *************\n\n";
				cout<<" YEAR :- 2023/24 ";
		     }
		cout<<"\n\nenter your subject :- ";
		  cin>>sub[i];

		 cout<<"enter subject code :- ";
		   cin>>cod[i];

		  cout<<"enter your max and min marks :- ";
		    cin>>max[i];
		    cin>>min[i];

		     i++;
		     k++;
	}


	 void show()
	  {

	  cout<<"\n\n\n\n\n******************** RESULT ***************************\n\n";
	  cout<<"\n YEAR :- 2023/24";
	  cout<<"\n---------------------------------------------------------------";
	  cout<<"\n\tsubject\t\tcode\t\tmax/min\t\t";
	  cout<<"\n---------------------------------------------------------------\n\n";

		for(j=0; j<i; j++)
		{
		 cout<<"\t"<<sub[j]<<"\t\t"<<cod[j]<<"\t\t"<<max[j]<<"/"<<min[j]<<"\n";

	       }
	   }

	    friend void change(student obj);

   };


    void change(student obj)
     {
     int ch;

	cout<<"\n\nchoose what are you change :- ";
	cout<<"\n1.subject\n2.sub_code\n3.max and min \n\n";
	cin>>ch;

	switch(ch)
	{
	case 1 :
	  {
	   int index;
	   cout<<"\nenter subject index :- ";  cin>>index;
	   cout<<"enter new subject :- ";      cin>>sub[index];

	 cout<<"change successfull...";
	  }  break;
	case 2 :
	  {

	      int index2;
	   cout<<"\nenter subject_code  index :- ";  cin>>index2;
	   cout<<"enter new subject :- ";      cin>>cod[index2];

	 cout<<"change successfull...";

	  }    break;

	  case 3:
	  {
	      int index3;
	   cout<<"\nenter max and min  index :- ";  cin>>index3;
	   cout<<"enter new  max and min  :- ";      cin>>max[index3]>>min[index3];

	 cout<<"change successfull...";


	  }break;

	 default : cout<<"\nenter valid choise ";
	}


     }

   void  main()
   {
    int choice=0;
    clrscr();
    student obj;
    cout<<"\n***************** STUDENT MANU ******************************\n\n";
    cout<<"\n1. ENTER ";
    cout<<"\n2.DISPLAY";
    cout<<"\n3.CHANGE";
    cout<<"\n4.EXIT";

      while(choice !=4)
      {
	cout<<"\nenter your choice :- ";
	cin>>choice;
	switch(choice)
	{
	   case 1:   obj.input();                 break;
	   case 2:      obj.show();               break;
	   case 3:     change(obj);               break;
	   case 4:     return ;                 break;
	   default : cout<<"enter valid chiose :- ";

	}

      }



    getch();
   }

