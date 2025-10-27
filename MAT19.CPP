#include<iostream.h>
#include<conio.h>
#include<fstream.h>

void main()
{
 char name[20];
 long size;
 clrscr();
   cout<<"enter file name :- ";
   cin>>name;

   ifstream file(name,ios::binary | ios::ate);
    size = file.tellg();

    cout<<"\n\nfile is "<<name<<"  byts :- "<<size;
    getch();

}