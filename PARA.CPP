#include<iostream.h>
#include<conio.h>
#include<string.h>

class faculty
{
       private :
	     char name[15],add[30],city[10],gender[9];
	     int age;
	     long int phone;

       public:

       faculty(char name1[], char gender1[],int age1, long int phone1,char city1[],char add1[])
       {

       strcpy(name,name1);
       age = age1;
       strcpy(gender,gender1);
       phone = phone1;
       strcpy(city,city1);
      strcpy(add,add1);
       }

     void show()
     {
       cout<<"\n\n\n\n******************************* DETAILS **********************\n\n";
	cout<<"faculty name is :-  "<<name;
	cout<<"\nage is :-  "<<age;
	cout<<"\ngender is :- "<<gender;
	cout<<"\nphone no. :- "<<phone;
	cout<<"\ncity is :- "<<city;
	cout<<"\naddress is :- "<<add;
     }

};

void main()
{
  char name[15],add[30],city[10],gender[9];
  int age,size=15;
  long int phone;
  clrscr();

   cout<<"\n*********************** ENTER FACULTY DETAILS ***************\n";

  cout<<"enter your name  :- ";        cin>>name;
  cout<<"enter your gender  :- ";      cin>>gender;
   cout<<"enter your age  :- ";          cin>>age;
   cout<<"enter your phone_no :- ";      cin>>phone;
   cout<<"enter your city :- ";           cin>>city;
   cout<<"enter your address :- ";        cin>>add;


  faculty obj(name,gender,age,phone,city,add);
  obj.show();
  getch();




}