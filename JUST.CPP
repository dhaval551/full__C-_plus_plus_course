#include<iostream.h>
#include<conio.h>
#include<malloc.h>

void main()
{
 int i,j;
 int row,collum;
 int **arr;
 clrscr();

   cout<<"enter the row :- ";
   cin>>row;
   cout<<"enter the collum :- ";
   cin>>collum;

      *arr=(int*) malloc (sizeof(int)*row);     //part of row;


	 for(i=0; i<collum; i++)               //part of collum;
	    {
		arr[i]=(int*) malloc(sizeof(int)*collum);

	    }

		for(i=0; i<row; i++)           //scaning procces;
		 {
		   for(j=0; j<collum; j++)
		    {
		      cin>>arr[i][j];
		    }

		     cout<<"\nrow ["<<i+1<<"]"<<" is complete \n\n" ;
		 }


	       for(i=0; i<row; i++)        //printing procces;
		{
		 for(j=0; j<collum; j++)
		  {
		    cout<<" "<<arr[i][j];
		  }
		    cout<<endl;
	       }

	getch();

 }

