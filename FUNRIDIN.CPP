#include<iostream.h>
#include<conio.h>
 class a
 {
    public :
    void fun()
    {
     cout<<"hello"<<endl;
    }


 };

 class b  : public a
 {
    public :
    void fun()
    {
     cout<<"world"<<endl;
    }


 };

void main()
{
clrscr();
b obj;
obj.fun();
obj a::fun();
getch();

}