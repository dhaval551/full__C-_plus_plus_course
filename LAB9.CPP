#include<iostream.h>
#include<conio.h>

class  faculty
	  {
	  protected :

	   char id[10];
	   char name[15];
	   char type[15];
	   double salary;

	  public :

	  void enter()
	  {
	  cout<<"enter faculty id :- ";
	  cin>>id;
	  cout<<"enter faculty name :- ";
	  cin>>name;
	  cout<<"enter faculty type :- ";
	  cin>>type;
	  cout<<"enter faculty salary :- ";
	  cin>>salary;

	  }

	  void display()
	  {
	   cout<<"\nfaculty id :- "<<id;
	   cout<<"\nfaculty name :- "<<name;
	   cout<<"\nfacluty type :- "<<type;
	   cout<<"\nfacluty salary :- "<<salary;

	  }

	  };


	 class reguler : public faculty
	 {
	   public:

	 };
	 class gestfaculty : public faculty
	 {
	   public:

	 };
	 void main()
	 {
	    int n;
     clrscr();

     cout<<"\nchoose the shape :- " ;
     cout<<"\n1.reguler_faculty";
     cout<<"\n2.getsfaculty\n\n";
     cin>>n;
     if(n==1)
     {
	    reguler t;
	    t.enter();
	    t.display();
     }
     else if(n==2)
     {     gestfaculty  r;
	   r.enter();
	   r.display();

     }
     else
     {
      cout<<"\nenter valide choise....";
     }

     getch();

     }


