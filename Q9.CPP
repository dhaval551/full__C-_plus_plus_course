#include<iostream.h>
#include<conio.h>

class man
       {

	 private :

	      char name[15],pro[15];
	      int id,salary;
	      float com,amount;

	public :

	     void getdata()
	     {
	      cout<<"\n-----------------------------------------------------------";
	      cout<<"\n\t\t\t\tENTER SALES MAN DETAILS";
	      cout<<"\n-----------------------------------------------------------";
	      cout<<"\n\nenter s_man name :- " ; cin>>name;
	      cout<<"enter id :- ";             cin>>id;
	      cout<<"enter salary :- ";         cin>>salary;
	      cout<<"enter product name :- ";   cin>>pro;
	      cout<<"enter pro_amount  :- " ;   cin>>amount;
	      cout<<"\nenter sales_man comission :- ";  cin>>com;
	     }

	     void calcu()
	     {
		com = (amount*com)/100;
	     }


	     void putdata()
	     {
	       cout<<"\n-----------------------------------------------------------";
	      cout<<"\n\t\t\t\tSALES_MAN COMMISSION ";
	       cout<<"\n-----------------------------------------------------------";
	       cout<<"\n\ns_man name  :- "<<name;
	       cout<<"\nproduct name :- "<<pro;
	      cout<<"\npro_amount  :-  " <<amount;
	      cout<<"\nsales_man comission :- "<<com;


	     }
       };

   void main()
   {
    clrscr();

     man obj;
     obj.getdata();
     obj.calcu();
     obj.putdata();
     getch();
   };