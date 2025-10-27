#include<iostream.h>
#include<conio.h>
#include<stdio.h>

class book
  {
   private :
      char code[10][20],author[10][15],pub[10][20];
      char titile[10][30],edi[10][30];
      int i,k,j;

   public  :

     book()
     {
      i=0;
      k=0;
     }

   void input()
   {
    int ch=0;
    cout<<"\n************************ BOOK SELLS DATA ****************************\n\n";
     do
     {
      cout<<"\nenter book_code :- ";           gets(code[i]);
      cout<<"enter auther name :- ";           gets(author[i]);
      cout<<"enter publisher name :- ";        gets(pub[i]);
      cout<<"enter titile :- ";              gets(titile[i]);
      cout<<"enter edition :- ";             gets(edi[i]);

      cout<<"enter "<<++k<<"time  ( yes or no ) :- "; cin>>ch;

     }while(1==ch && 10>i++);

   }

   void  output()
   {
      cout<<"\n--------------------------------------------------------------------------------";
      cout<<"\nSUBJECT_CODE\tAUTHOR\tPUBLISHER\tTITILE\t\tEDITION\n";
      cout<<"--------------------------------------------------------------------------------";

    for(j=0; j<k; j++)
     {

      cout<<"\n\n"<<code[j]<<"\t\t"<<author[j]<<"\t"<<pub[j]<<"\t\t"<<titile[j]<<"\t"<<edi[j];
     }
   }

  };


  void main()
  {
   clrscr();

   book obj;
   obj.input();
   obj.output();
  getch();
  }