#include <iostream.h>
#include <conio.h>
class Student {
private:
    int rollno;
    char name[10];
    int marks[5];
    int total;

public:
    // Function to accept values
    void getdata() {
	cout << "Enter Roll No: ";
	cin >> rollno;
	cout << "Enter Name: ";
	cin>>name;
	cout << "Enter marks for 5 subjects: ";
	total = 0;
	for (int i = 0; i < 5; i++) {
	    cin >> marks[i];
	    total += marks[i];
	}
    }

    // Function to display values
    void display() {
	cout << "\nRoll No: " << rollno << "\nName: " << name << "\nMarks: ";
     // cout<<"rollno-->"<<rollno<<endl;
    //  cout<<"name-->"<<name<<endl;
     // cout<<"mark-->"<<marks<<endl;
	for (int i = 0; i < 5; i++) {
	    cout << marks[i] << " ";
	}
	cout << "\nTotal Marks--> " << total << endl;
    }
};

void main() {
    Student students[5];
	   clrscr();
    // Accept details for 5 students
    for (int i = 0; i < 5; i++) {
	cout << "\nEnter details for Student " << i + 1 << ":\n";
	students[i].getdata();
    }

    // Display details of 5 students
    cout << "\nStudent Details:\n";
    for ( i = 0; i < 5; i++) {
	students[i].display();
    }

    getch();
}
