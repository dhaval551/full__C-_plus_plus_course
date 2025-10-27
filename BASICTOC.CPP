#include<iostream.h>
#include<conio.h>

class amount
{
  private :
   float rupees,paisa;
   public :
   amount()
   {}

   amount (float r)
   {

    rupees= r/100;
    paisa= r%100;

   }
   void calcu()
   {
     cout<<paisa<<":- convert rupees == "<<rupees<<endl;
     cout<<rupees<<":- convert paisa == "<<paisa;
   }

};

void main()
{
 amount a1;
 clrscr();
 float r=125;

// amount a1;
 a1=r;
 a1.calcu();
 getch();

}