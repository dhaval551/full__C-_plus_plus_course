#include<conio.h>
#include<iostream.h>
#include<fstream.h>
#include<string.h>

int  main(int arg, char * argu[])
{
	clrscr();
 char line[100];
  if(arg !=4)
  {
  cout<<"uses :- " <<argu[0]<<"item.txt  file.txt vaghela.txt";
  return 1;

  }

  ifstream file1(argu[1]);
 // file1>>"item.txt";
  if( !file1)
  {
   cout<<"not open"<<argu[1];
   return 1;

  }

   ifstream file2(argu[2]);
  // file2>>"file.txt";
  if( !file2)
  {
   cout<<"not open"<<argu[2];
   return 1;

  }

   ofstream outfile(argu[3]);
  // outfile>>"vaghela.txt";
  if( !outfile)
  {
   cout<<"not open"<<argu[3];
   return 1;

  }

  while(file1.getline(line,100))
  {
     outfile<<line<<"\n";
  }

  while(file2.getline(line,100))
  {
     outfile<<line<<"\n";
  }
file1.close();
file2.close();
outfile.close();


return 1;

}