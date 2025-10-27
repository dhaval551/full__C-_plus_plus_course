#include<iostream.h>
#include<conio.h>
#include<string.h>
#include<fstream.h>
class student
{
  private :
    char line[30];
  public :
    student(char n[])
    {
     strcpy(line,n);
    }

   void fun()
   {
   int i;
//   int len=strlen(name);
	    ofstream lower;
	    lower.open("lowercase.txt",ios::out);
	    lower<<"\t\t\tLOWER CASE VALUE....\n\n";
	    lower<<line;

	    ofstream uper;
	    uper.open("upercase.txt",ios::out);
	    uper<<"\t\t\tUPER CASE VALUE....\n\n";
	    uper<<line;

	   ofstream digit;
	    digit.open("digitcase.txt",ios::out);
	    digit<<"\t\t\tDIGIT CASE VALUE....\n\n";
	    digit<<line;

	   ofstream symbol;
	    symbol.open("symbolcase.txt",ios::out);
	    symbol<<"\t\t\tSYMBOL CASE VALUE....\n\n";
	    symbol<<line;



    for( i=0; i<strlen(line); i++)
    {
	if(line[i] >= 97 && line[i] <=122 )
	 {
	    lower<<line[i]<<"  ";
	  }
	 else if(line[i]>= 65 && line[i] <=92)
	 {

	    uper<<line[i]<<" ";
	 }
	  else if(line[i]>= 0 && line[i] <= 9)
	 {

	    digit<<line[i]<<" ";
	 }
	 else
	 {

	   symbol<<line[i]<<"  ";
	 }
    }
      lower.close();
      uper.close();

      digit.close();
      symbol.close();
   }


};
void main()
{

 clrscr();
 student obj("DHaVal#@123");
 obj.fun();
 getch();

}