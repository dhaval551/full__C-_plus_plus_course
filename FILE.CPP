#include<iostream.h>
#include<conio.h>
#include<fstream.h>
#include<string.h>

void main()
{
 char line[110];
 clrscr();

 ofstream outfile("example.txt");

 if(!outfile)
 {
  cout<<"error opening file for writing ";
 }
 outfile<<"hello ,this is a  simple file operation in c++ .";
 outfile<<"writing to yhe file is easy ";

outfile.close();

istream infile("example.txt");
if(!inflie)
{
  cout<< "error opening file for writing ";
}

while(getline(infile,line))
{
 cout<<line;
}
infile.close();
getch();
}