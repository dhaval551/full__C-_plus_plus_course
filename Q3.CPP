#include<iostream.h>
#include<string.h>
#include<conio.h>


class faculty
  {

   private :

     char name[20], address[40],gender[10],city[15];
   char  phone[13];
   int age;

     public :

       faculty(char nam[],int ag,char gen[],char cit[],char p[],char add[])
       {
	  age=ag;
	 strcpy(name,nam);
	strcpy(address,add);
	 strcpy(gender,gen);
	 strcpy(city,cit);
	 strcpy(phone,p);

       }

       void show()
       {
	cout<<"\n\n***************** about faculty ******************\n\n";

	 cout<<"\nfaculty name is :- "<<name;
	 cout<<"\nage is :- "<<age;
	 cout<<"\ngender is :- "<<gender;
	 cout<<"\ncity is :- "<<city;
	 cout<<"\nphone_no is :- "<<phone;
	 cout<<"\naddress is :- "<<address;

       }

  };

  void main()
  {
   char nam[20];
   char add[40];
   char gen[10];
   char cit[20];
   char p[13];
   int ag;
   clrscr();

   cout<<"\n\nenter your name :- ";    cin>>nam;
   cout<<"enter your age :- ";       cin>>ag;
   cout<<"enter your gander :- ";    cin>>gen;
   cout<<"enter your city :- ";      cin>>cit;
   cout<<"enter your phonno :- ";    cin>>p;
   cout<<"enter your address :- ";   cin>>add;

    //class define;

       faculty obj(nam,ag,gen,cit,p,add);
       obj.show();
       getch();


  }
