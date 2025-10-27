#include<iostream.h>
#include<conio.h>
#include<string.h>
#include<malloc.h>


class  student{
		private :

		char *name;
		char *address;
		//int jay;
		//int lenth;
		public :

 /* consructor*/student()
		{
		  int lenth;

		 cout<<"enter your name :- ";

		name = ( char *)  malloc (sizeof(char*)*lenth);
		lenth = strlen(name);
		cin>>name;

		int jay;
	     cout <<"enter your address :- ";
	    address = (char *) malloc (sizeof(char *)*jay);
	    jay = strlen(address);
	     cin>>address;

	       }

		void biodata()
		{

		 cout << "name  :- "<<name;
		 cout << "\n\naddress  :- "<<address;
		}
};

void main()
{
int rol,ag;

  clrscr();

/*  cout<<"enter yor roll no :- ";
  cin>>rol;

  cout<<"enter your age :- ";
  cin>>ag;

  */

   student obj;
  // student obj2;

   obj.biodata();
   getch();
}
