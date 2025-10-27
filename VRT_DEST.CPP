#include<iostream.h>
#include<conio.h>

class base
{
 public :

 base ()
 {

  cout<<"\nconstructing base " ;
 }

 virtual ~base()
 {
 cout<<"\ndeconstructing base " ;


 }

};

class derived : public base
{
 public :

   derived()
   {
    cout<<"\nconstructing derived";
   }
   virtual ~derived()
   {
      cout<<"\ndeconstructing derived";

   }
};

void main()
{
 clrscr();
// base b;
 derived *d = new derived();
 base *b;
 b=d;
 delete b;
 getch();

}