#include<iostream.h>
#include<conio.h>
//#include<algorithm.h>
//#include<vector.h>

class student
{
    public :

     int roll,age;
     char name[25];


    void heading1()
    {
    cout<<"\n-----------------------------------------------------------------";
    cout<<"\n\t\t\t\tENTER DETAILS";
    cout<<"\n-----------------------------------------------------------------";

    }
    void enter()
    {


    cout<<"\nenter roll_no :- ";
    cin>>roll;
    cout<<"enter name :- ";
    cin>>name;
    cout<<"enter age :- ";
    cin>>age;

   }


    void heading2()
    {
     cout<<"\n-----------------------------------------------------------------";
    cout<<"\nROLL_NO\t\tNAME\t\t\tAGE";
    cout<<"\n-----------------------------------------------------------------";

    }


    void display()
    {
     cout<<"\n"<<roll<<"\t\t"<<name<<"\t\t\t"<<age;

    }

    int operator < (student &other)
    {
       return age>other.age;

    }

    int operator > (student &other)
    {
       return age<other.age;

    }




};
 void search(class student s1[])
    {
     int i,no;

     cout<<"\nenter roll_no to search :- ";
     cin>>no;
     cout<<"\nROLL_NO\t\tNAME\t\t\tAGE";

     for(i=0; i<5; i++)
     {
	if(no==s1[i].roll)
	{
	       cout<<"\n"<<s1[i].roll<<"\t\t"<<s1[i].name<<"\t\t\t"<<s1[i].age;


	}

     }

    }

void bubble(class student s1[],int n)
{
   int i,j;

     for(i=0; i<n-1; ++i)
     {
       for(j=0; j<n-i-1; ++j)
       {
	if(s1[j] < s1[j+1])
	{
	 student temp = s1[j];
	 s1[j] = s1[j+1];
	 s1[j+1]=temp;
	}

	}
     }
  }

void main()
{
int i;
 student s1[5];
 student *min= &s1[0];
 student *max= &s1[0];

clrscr();


 s1[0].heading1();

 for(i=0; i<5; i++)
 {

  s1[i].enter();
 }



 bubble(s1,5);

 s1[0].heading2();
 for(i=0; i<5; i++)
 {
     cout<<"\n"<<s1[i].roll<<"\t\t"<<s1[i].name<<"\t\t\t"<<s1[i].age;
  }



  cout<<"\n\n\n-----------------------------------------------------------------";


   search(s1);



  cout<<"\n\n\n-----------------------------------------------------------------";
  cout<<"\nROLL_NO\t\tNAME\t\t\tAGE";



   for(i=0; i<5; i++)
   {
    if(s1[i].age > max->age )
    {
      max=&s1[i];
    }
     if(s1[i].age < min->age  )
    {
	 min=&s1[i];
    }


   }
   cout<<"\n\nstudent with maximum age  is :- ";
   max->display();

   cout<<"\n\nstudent with minimum age  is :- ";
   min->display();

  getch();
}