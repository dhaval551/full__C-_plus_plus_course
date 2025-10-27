#include<iostream.h>
#include<conio.h>

class dev
{
	public:
       virtual void display()
	{
		cout<<"the name is devji";
	}
};

class vaghela: public dev
{
	public:
	void display()
	{
		cout<<"the name is dev ....... ";
	}
};

void main()
{
	clrscr();
	dev *dv;
	vaghela vd;
	dv= &vd;
	dv->display;
	getch();
}
