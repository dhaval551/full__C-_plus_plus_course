#include<iostream.h>
#include<string.h>
//using namespace std;

class Student {
private:
    char cod[10];
    int max, min;
    char subject[20];

public:
    void enter() {
        cout << "\nEnter subject: "; cin >> subject;
        cout << "Enter subject code: "; cin >> cod;
        cout << "Enter max and min marks: "; cin >> max >> min;
    }

    void show() {
        cout << "\n-------------------------------------------------------------------";
        cout << "\n\t\t\t\tRESULT";
        cout << "\n-------------------------------------------------------------------";
        cout << "\nYEAR 2023/24";
        cout << "\n\n\tSUB_CODE\tSUBJECT\t\tMAX/MIN";
        cout << "\n\n\t" << cod << "\t\t" << subject << "\t\t" << max << "/" << min;
    }

    friend void change(class student.obj[], int count);
};

void change(Student obj[], int count) {
    int ch = 0;
    cout << "\nWhat do you want to change?";
    cout << "\n\n1. SUBJECT";
    cout << "\n2. SUBJECT_CODE";
    cout << "\n3. MAX/MIN";

    while (ch != 4) {
        cout << "\n\nEnter your choice: "; cin >> ch;
        switch (ch) {
            case 1: {
                int index;
                cout << "\nEnter student index (0 to " << count-1 << "): "; cin >> index;
                if (index >= 0 && index < count) {
                    cout << "\nEnter new subject: "; cin >> obj[index].subject;
                } else {
                    cout << "Invalid index!" << endl;
                }
                break;
            }
            case 2: {
                int index;
                cout << "\nEnter student index (0 to " << count-1 << "): "; cin >> index;
                if (index >= 0 && index < count) {
                    cout << "\nEnter new subject code: "; cin >> obj[index].cod;
                } else {
                    cout << "Invalid index!" << endl;
                }
                break;
            }
            case 3: {
                int index;
                cout << "\nEnter student index (0 to " << count-1 << "): "; cin >> index;
                if (index >= 0 && index < count) {
                    cout << "\nEnter new max and min marks: "; cin >> obj[index].max >> obj[index].min;
                } else {
                    cout << "Invalid index!" << endl;
                }
                break;
            }
            case 4:
                return;
            default:
                cout << "\nEnter a valid choice...";
        }
    }
}

int main() {
    int i = 0, ch = 0;
    Student obj[4];

    cout << "\n-------------------------------------------------------------------";
    cout << "\n\t\t\t\tMENU BAR";
    cout << "\n-------------------------------------------------------------------";
    cout << "\n1. ENTER";
    cout << "\n2. SHOW";
    cout << "\n3. CHANGE";
    cout << "\n4. EXIT";

    while (ch != 4) {
        cout << "\n\nEnter your choice: "; cin >> ch;
        switch (ch) {
            case 1:
                if (i < 4) {
                    obj[i++].enter();
                } else {
                    cout << "Maximum number of students entered." << endl;
                }
                break;
            case 2:
                for (int j = 0; j < i; j++) {
                    obj[j].show();
                }
                break;
            case 3:
                change(obj, i);
                break;
            case 4:
                return 0;
            default:
                cout << "\nEnter a valid choice...";
        }
    }
    return 0;
}
