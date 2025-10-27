#include<iostream.h>
#include<conio.h>
class  facto
 {
     public:
     int fact(int n)
      {
      if(n==1)
	{
	   return 1;
	}
      else
	{
	return n*fact(n-1) ;
	}
      }
   };

   int main()
   {
   int n;
   clrscr();
   facto ob;
   cout<<"enter the factorial :- ";
   cin>>n;
   cout<<"factoral is :- "<<ob.fact(n);
   getch();
   }


