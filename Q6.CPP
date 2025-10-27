#include<iostream.h>
#include<conio.h>
#include<string.h>


class gretest
  {
    private:
    int min,maxx;
    int  array[10];


    public :

    gretest()
    {
    int i;

       for(i=0; i<5; i++)
      {
       cin>>array[i];
      }

     }
     ~gretest()
     {

     }

    void minn()
     {
       min = array[0];
       int i;

       for(i=0; i<5; i++)
       {
	 if(array[i]<min)
	 {
	   min = array[i];
	 }
       }
      cout<<"\nmin value is :- "<<min;
     }

     void max()
     {
      maxx = array[0];
       int i;

       for(i=0; i<5; i++)
       {
	 if(array[i]>maxx)
	 {
	   maxx = array[i];
	 }
       }
      cout<<"\nmaxx value is :- "<<maxx;

     }

  };


  void main()
  {

     clrscr();
     cout<<"enter 5 element in array to find min and max value :- \n";



     gretest obj;
     obj.minn();
     obj.max();
     getch();
  }

