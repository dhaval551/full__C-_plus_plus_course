#include<iostream.h>
#include<conio.h>
#include<fstream.h>

void main()
{
clrscr();
ofstream file;
file.open("dev.txt",ios::out);
char name[30];
cin>>name;
file<<name;
file.close();

ifstream fill;
fill.open("dev.txt",ios::in);
cout<<name;
fill>>name;
fill.close();
getch();
}

