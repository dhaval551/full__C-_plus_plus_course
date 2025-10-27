#include <iostream.h>
#include <conio.h>
#include <fstream.h>
	class iteam
	{
		private:
			int no,qtu;
			char name[20];
		public:
			void read()
			{
				ofstream file;
				file.open("iteamdata.txt",ios::out);
				cout<<"enter item no :- ";
				cin>>no;
				cout<<"enter item quality :- ";
				cin>>qtu;
				cout<<"enter item name :- ";
				cin>>name;
			   //	cout<<no<<qtu<<name;

			//   cout<<"\nITEM NO\t\tQUATLITY\t\tITEM NAME\n\n";
				file<<no<<"\t\t"<<qtu<<"\t\t"<<name;
				file.close();
			}
			void show()
			{        int number;
				 int q;
				 char nam[18];
				ifstream file2;
				file2.open("iteamdata.txt",ios::in);
			       cout<<"\nITEM NO\t\tQUATLITY\t\tITEM NAME\n\n";
			       //cout<<no<<qtu<<name;
			       file2>>number;
			       file2>>q;
			       file2>>nam;
			       cout<<number<<"\t\t"<<q<<"\t\t"<<nam;

			      //	cout<<number;

				file2.close();

			}
	};
	void main()
	{
		clrscr();
		iteam ob;
		ob.read();
		ob.show();
		getch();
	}