#include<iostream.h>
#include<conio.h>

class emp {

	    private :

	    int no;  char name[18];
	    float salary,ta,da,hra,pf,netsalary;

	    public :

	      void getdata()
	      {
	      cout<<"\n--------------------------------------------------------------------------";
	      cout<<"\n\t\t\t\tENTER DETAILS";
	      cout<<"\n--------------------------------------------------------------------------";
	      cout<<"\n\nenter emp_no :- " ;               cin>>no;
	      cout<<"enter emp_name :- ";                  cin>>name;
	      cout<<"enter  emp_salary :- ";               cin>>salary;

	      }

	      void calcu()
	      {
		ta = (salary*10)/100;
		da =  (salary*40)/100;
		hra =  (salary*25)/100;
		pf =  (salary*15)/100;

		netsalary= (ta+da+hra) - pf;
	      }

	      void putdata()
	      {
		cout<<"\n--------------------------------------------------------------------------";
		cout<<"\n\t\t\t\tEMPLOYEE SALARY";
		cout<<"\n--------------------------------------------------------------------------";
		cout<<"\n\nNO\tEMP_NAME\t\tTA\tDA\tHRA\tPF\tNET_SALARY";
		cout<<"\n\n"<<no<<"\t"<<name<<"\t\t\t"<<ta<<"\t"<<da<<"\t"<<hra<<"\t"<<pf<<"\t"<<netsalary;
	      }


	    };
	void main()
	{

	 clrscr();

	 emp obj;
	 obj.getdata();
	 obj.calcu();
	 obj.putdata();
	 getch();
	}

