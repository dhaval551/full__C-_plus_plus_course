#include<conio.h>
#include<iostream.h>
#include<fstream.h>
#include<string.h>
class item
	  {
	   private :

	    public :
	    int no,qut;
	    char name[30];


	    void get_data()
	    {
	     cout<<"enter item_no :- ";
	     cin>>no;
	     cout<<"enter item_name :- ";
	     cin>>name;
	     cout<<"enter item_quntity :- ";
	     cin>>qut;

	     }

	    void show()
	    {
	    cout<<"\n"<<no<<"  "<<name<<"   "<<qut<<"\n";

	    }

	  };

	  void add_item()
	  {
	    item a1;
	    ofstream file("item.txt", ios::app);
	    a1.get_data();
	    file<<a1.no<<"  "<<a1.name<<"  "<<a1.qut;
	    file.close();



	  }

	  void modify()
	  {
	   int search;
	   int found= 0;
	   ifstream file ("item.txt");
	   ofstream temp("temp.txt");
	   item a1;
	   cout<<"\nenter item number you want to modify :- ";
	   cin>>search;
	   while(file>>a1.no>>a1.name>>a1.qut)
	   {
	     if(a1.no == search)
	     {
	      cout<<"\ncurrent item :- \n";
	      a1.show();

	      cout<<"\nenter new data :- \n";
	      a1.get_data();

	      temp<<a1.no<<" "<<a1.name<<" "<<a1.qut ;
	      found = 1;
	     }
	     else
	     {
		temp<<a1.no<<" "<<a1.name<<" "<<a1.qut ;

	     }


	   }
	  file.close();
	  temp.close();

	  ifstream tempf("temp.txt");
	  ofstream file1("item.txt");
	    while(   tempf>>a1.no>>a1.name>>a1.qut )
	    {
		 file1<<a1.no<<"  "<<a1.name<<" "<<a1.qut;
	    }

	  if(found)
	  {
	   cout<<"\nchange successfullyyy...." ;
	  }
	  else
	  {
	      cout<<"\nchange not  successfullyyy...." ;

	  }

      }

      void display_show()
      {
       item a1;
       ifstream  file("item.txt",ios::in);

       while(file>>a1.no>>a1.name>>a1.qut)
       {
			 file<<"\n"<<a1.no<<"  "<<a1.name<<" "<<a1.qut;

       }
       file.close();

      }

      void main()
      {
       int ch;
       clrscr();
       cout<<"\n1.add_item\n2.show\n3modify\n4exit";

       while(ch != 4)
       {
	cout<<"\nenter your choice :- ";
       cin>>ch;
       switch(ch)
       {
	case 1:   add_item();         break;
	case 2:   display_show();     break;
	case 3:  modify();            break;
	case 4:   return;             break;
	default : cout<<"\nenter valide choise ....";


       }
       getch();



       }


      }
