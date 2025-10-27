#include<iostream.h>
#include<conio.h>

class time
{
  private :

  int hours,minit;
  public :
  time()
  {}
  time(int h, int m)
  {
   hours=h;
   minit=m;

  }

  void display()
  {
    cout<<"h :- "<<hours<<"\tm :- "<<minit;
  }

   time operator+(time&t1)
   {
     time temp;
     temp.minit=minit+t1.minit;
     if(temp.minit>=60)
     {
	temp.hours=1;
	temp.minit= temp.minit-60;
     }
     temp.hours=temp.hours+hours+t1.hours;
       return temp;
   }

};

void main()
{
clrscr();
 time t1(10,20),t2(30,50),t3;
  t3=t1+t2;
 t3.display();

getch();
}



