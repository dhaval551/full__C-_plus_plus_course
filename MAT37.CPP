#include <iostream.h>
#include <conio.h>


class Calendar
{
	private:
	int day, month, year;
	public:

Calendar()
{
        day = 1;
        month = 1;
        year = 2000;
}
Calendar(int d, int m, int y)
{
	day = d;
	month = m;
	year = y;
}
void nextDay()
{
	day++;
	if (day > 30)
	{
		day = 1;
		month++;
		if (month > 12)
		{
			month = 1;
			year++;
		}
	}
}
void prevDay()
{
	day--;
	if (day < 1)
	{
		day = 30;
		month--;
		if (month < 1)
		{
			month = 12;
			year--;
		}
	}
}
void display()
{
	cout << "Date: " << day << "/" << month << "/" << year << endl;
}
};

void main()
{
	clrscr();
	Calendar c(10, 11, 2005);

	cout << "Current ";
	c.display();

	c.nextDay();
	cout << "Next Day ";
	c.display();

	c.prevDay();
	c.prevDay();
	cout << "Previous Day ";
	c.display();

    getch();;
}
