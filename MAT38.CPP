#include <iostream.h>
#include <conio.h>


class Publisher
{
	protected:
	char name[12];
	public:
void getdata()
{
        cout << "Enter Publisher Name: ";
	cin>>name;
}

void display()
{
	cout << "Publisher: " <<name << endl;
}
};
class Book : public Publisher
{
	private:
	int pageNo;
	char author[12];
	public:
void getdata1()
{
	getdata();
	cout << "Enter Author Name: ";
	cin>>author;
	cout << "Enter Number of Pages: ";
	cin >> pageNo;
}
void display1()
{
	display();
	cout << "Author: " << author << "\nPages: " << pageNo << endl;
}
};
class Video : public Publisher
{
	private:
	int duration;
	float price;
	public:
void getdata3()
{
	getdata();
	cout << "Enter Duration (minutes): ";
	cin >> duration;
	cout << "Enter Price: ";
	cin >> price;
}
void display()
{
	Publisher::display();
	display();
	cout << "Duration: " << duration << " minutes\nPrice: $" << price << endl;
}
};

void main()
{
    Book b;
    Video v;

    cout << "\nEnter Book Details:\n";
    b.getdata1();

    cout << "\nEnter Video Details:\n";
    v.getdata3();

    cout << "\nBook Details:\n";
    b.display1();

    cout << "\nVideo Details:\n";
    v.display();

    getch();
}
