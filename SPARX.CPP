#include<iostream.h>
#include<conio.h>
#include<malloc.h>
class a
{
   private:
  int i,j,r,c;
  int row,collum,size; int k;
  int **sparx;
 int compact[3][9];

   public :
   void rowcollum()
   {
    cout<<"enter how many row :- ";
    cin>>r;
    cout<<"enter how many collum :- ";
    cin>>c;

    sparx=(int**) malloc(sizeof(int*)*r);
    for(j=0; j<c; j++)
    {
     sparx[j]=(int*) malloc(sizeof(int)*c);
    }


    for(i=0; i<r; i++)
     {
       for(j=0; j<c; j++)
	{
	 cin>>sparx[i][j];
	}
	cout<<endl;
     }

   }

   void count( )
   {


     for(size=row=0; row<r; row++)
     {
       for(collum=0; collum<c; collum++)
       {
       if(sparx[row][collum] !=0)
	 {
	   size++;
	  }
       }
     }

   }


    void pro()
    {

      for(k=row=0; row<r; row++)
      {
	for(collum=0; collum<c; collum++)
	{
	if(sparx[row][collum] !=0)
	  {
	    compact[0][k]=row;
	    compact[1][k]=collum;
	    compact[2][k]=sparx[row][collum];
	    k++;
	  }
	}
      }

    }

    void print()
    {
      for(row=0; row<3; row++)
      {
 //   cout<<(row==0?"row     ":(row==1?"collum ":<<"value  "));
	for(collum=0; collum<size; collum++)
	 {
	  cout<<" "<<compact[row][collum];
	 }
	 cout<<endl;
      }


    }




  };

  void main()
  {

  clrscr();
  a obj;
  obj.rowcollum();
  obj.count();
  obj.pro();
  obj.print();
  getch();

  }