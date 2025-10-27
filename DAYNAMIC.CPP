#include<iostream.h>
#include<conio.h>
#include<malloc.h>


void main()
 {
 int i,j;  int row,collum;
 char **arr;
 clrscr();

       cout<<"how many row :- " ;
       cin>>row;
       cout<<"how many collum :- ";
       cin>>collum;

	arr= (char**)malloc (sizeof(char*)*row);    //part of row


	     for(i=0; i<collum; i++)            //part of collum
	      {
		arr[i]= (char*)  malloc  (sizeof(char)*collum);
	       }


		  for(i=0; i<row; i++)        //scaning procces
		     {
		       for(j=0; j<collum; j++)
		       {
			 cin>>arr[i][j];
		       }
		       cout<<"\nrow ["<<i+1<<"]"<<" is complete \n\n" ;
		     }



	      for(i=0; i<row; i++)              //printing procces
		{
		   for(j=0; j<collum; j++)
		      {
			cout<<arr[i][j];
		       }
			 cout<<endl;
		}

    getch();
}
