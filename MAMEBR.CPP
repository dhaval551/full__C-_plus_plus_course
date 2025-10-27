#include<iostream.h>
#include<conio.h>
class test
{
public:

void fun();
void print()
{
 cout<<"this inside function";
 }
};

void test::fun()
{
 cout<<"\n\nthis outside function";
}
void main()
{
 clrscr();
 test obj;
 obj.print();
 obj.fun();
 getch();
}
