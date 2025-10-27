#include<iostream.h>
#include<conio.h>
#include<string.h>

class add
{
  private :
   char   array[40];

   public :
   add(){}
     add(char  a[])
     {
       strcpy(array,a);
     }

    void  show()
    {
     cout<<"array :- "<<array;
    }

   add  operator +(add&a2)
   {
      add temp;
     strcpy(temp.array,array);
     strcat(temp.array,a2.array);

	return temp;
   }

   int operator ==(add &a2)
   {
    return (strcmp(array,a2.array)==0);

   }
     int operator >=(add &a2)
   {
    return (strcmp(array,a2.array)>=0);

   }
   int operator !=(add &a2)
   {
    return !(array==a2.array);

   }

};


void main()
{

  clrscr();
  add a1("hello ,"),a2("hello ,world"),temp;
  temp=a1+a2;
  temp.show();

  if(a1==a2)
  {
  cout<<"\n\nstring is euqals.....";
  }
  else
  {

  cout<<"\n\nstring is not equal.....";
  }


   if(a1>=a2)
  {
  cout<<"\n\nstring is gretar thane to a1.....";
  }
  else
  {
  cout<<"\n\nstring is not gretar thane to a1.....";

 }

  if(a1!=a2)
  {
  cout<<"\n\nstring is euqals.....";
  }
  else
  {

  cout<<"\n\nstring is not equal.....";
  }


  getch();

}