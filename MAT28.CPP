#include <iostream.h>
#include <conio.h>
class Distance
{
	int km, m;
	public:
void getDistance()
{
	cout << "Enter distance (Kilometer Meter): ";
	cin >> km >> m;
}
void displayDistance()
{
	cout << km << " km " << m << " m" << endl;
}

Distance addDistance(Distance d)
{
	Distance temp;
	temp.m = m + d.m;
	temp.km = km + d.km + (temp.m / 1000);
	temp.m = temp.m % 1000;
	return temp;
}
};

void main()
{
	clrscr();
	Distance d1, d2, sum;
	cout << "Enter first distance:\n";
	d1.getDistance();
	cout << "Enter second distance:\n";
	d2.getDistance();

	sum = d1.addDistance(d2);

	cout << "\nFirst Distance: ";
	d1.displayDistance();
	cout << "Second Distance: ";
	d2.displayDistance();
	cout << "Sum of Distances: ";
	sum.displayDistance();

    getch();
}
