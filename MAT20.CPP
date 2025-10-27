#include<conio.h>
#include<iostream.h>
#include<fstream.h>
#include<string.h>

int  main(int arg, char * argu[])
{
 char line[100];
  if(arg !=4)
  {
  cout<<"uses :- file1.txt" <<argu[0];
  return 1;

  }

  ifstream file1(argu[1]);
  if( !file1)
  {
   cout<<"not open"<<argu[1];
   return 1;

  }

   ifstream file2(argu[2]);
  if( !file2)
  {
   cout<<"not open"<<argu[2];
   return 1;

  }

   ofstream outfile(argu[3]);
  if( !outfile)
  {
   cout<<"not open"<<argu[3];
   return 1;

  }

  while(file1.getline(file1,line))
  {
     outfile<<line<<"\n";
  }

  while(file2.getline(file2,line))
  {
     outfile<<line<<"\n";
  }
file1.close();
file2.close();
outfile.close();


return 1;

}