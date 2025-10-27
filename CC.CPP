#include<iostream.h>
#include<conio.h>
#include<malloc.h>

void main()
{
 char **name;
 clrscr();

    cout<<"enter your name :- ";

    name = (char **) malloc (char )*1;
    *name = (char *) malloc(char)*1;
    cin>>name;
    cout<<name;
    getch();
}