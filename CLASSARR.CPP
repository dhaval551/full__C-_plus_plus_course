#include<iostream.h>
#include<conio.h>

class array
	   {
	   private :
		      char namee[15];
	   public :

	   void name()
	   {
	    cout<<"enter name : - ";
	    cin>>namee;
	   }

	   void name2()
	   {
	    cout<<"\n"<<namee;
	   }

	   };

	   void main()
	   {   int i;
	   clrscr();

	    array obj;
	    obj.name();
	    obj.name();

	    obj.name2();
	    obj.name2();
	     getch();
	   }

