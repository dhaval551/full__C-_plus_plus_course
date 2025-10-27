#include<iostream.h>
#include<conio.h>
#include<stdio.h>
#include<conio.h>
#include<string.h>

class check
{
  private :
 char  sub[7][20];
  int i,j;
  public :

  void input()
  {

     for(i=0; i<7; i++)
      {

       cin>>sub[i];

     }
  }
  void output()
  {

     for(i=0; i<7; i++)
    {

      cout<<sub[i];

    }

  }

};


void main()
{
 clrscr();

 check obj;
 obj.input();
 obj.output();
 getch();
 }



