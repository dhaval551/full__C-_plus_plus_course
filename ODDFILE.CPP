#include <iostream.h>
#include <conio.h>
#include <fstream.h>
void main()
{

ofstream odd;
odd.open("odd.txt",ios::out);
ofstream even;
even.open("even.txt",ios::out);
ifstream file;
file.open("oddevens.txt",ios::in);

int num;
clrscr();
if(!file || !odd || !even)
{
cout<<"\nfile erro";
return;

}
while(file>>num)
{
 if(num%2 == 0)
 {
  odd<<num;

 }
 else
 {

  even<<num;

 }

}

file.close();
odd.close();
even.close();
getch();
}

