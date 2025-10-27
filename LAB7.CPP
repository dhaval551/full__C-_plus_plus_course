#include<iostream.h>
#include<conio.h>

class shape
	  {
	   protected :

	   float dom1;
	   float dom2;

	   public :

	   void enter()
	   {
	     cout<<"enter dom1 :- ";
	     cin>>dom1;
	     cout<<"enter dom2 :- ";
	     cin>>dom2;

	   }




	  };

       class triagle : public shape
       {
	public :

	void shape1()
	{
	float area;
	area= 0.5*dom1*dom2;
	cout<<"\ntriangle area is :- "<<area;

	}
       } ;

       class rectangle : public  shape
       {
       public :
	void shape2()
	{
		float area;

		area = dom1 *dom2;
		cout<<"\nrectangle area is :-  "<<area;
	 }
       };


     void main()
     {
      int n;
     clrscr();

     cout<<"\nchoose the shape :- " ;
     cout<<"\n1.tringle";
     cout<<"\n2.rectangle\n\n";
     cin>>n;
     if(n==1)
     {
	    triagle t;
	    t.enter();
	    t.shape1();
     }
     else if(n==2)
     {     rectangle  r;
	   r.enter();
	   r.shape2();

     }
     else
     {
      cout<<"\nenter valide choise....";
     }

     getch();

     }


