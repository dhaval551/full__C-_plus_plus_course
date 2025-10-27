#include<iostream.h>
#include<conio.h>
#include<malloc.h>
#include<string.h>
#include<stdio.h>

  class student {
		      private :

		     char *name;
		     char *address;
		      int length,length2;
		      public :

		   student()
		   {
		    int len;
		   char *name1 = (char *) malloc (sizeof(char )*len);

		   gets(name1);
		    len = strlen(name1);
		   length = len;
		   name = name1;

		   int len2;
		   char *adres = (char *) malloc (sizeof(char)*len2);
		   cin>>adres;
		   len2 = strlen(adres);
		   length2=len2;
		   address = adres;


		   }


		   ~student()
		   {
		      free(name);
		      free(address);
		 //     free(length);
		  //    free(length2);
		   }



		 void show()
		 {
		   cout<<"\n\nname is :- "<<name;
		   cout<<"\nlength is :- "<<length;
		   cout<<"\naddress is :- "<<address;
		   cout<<"\nlength2 is :- "<<length2;
		 }



 };
void main()
{
 clrscr();
   student obj;
   obj.show();

 getch();
 }







