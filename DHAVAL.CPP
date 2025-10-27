#include <iostream.h>
#include <conio.h>
#include <stdlib.h>

class Student {
private:
    char *name;
    char *address;

public:
    Student() {
	name = NULL;
	address = NULL;

        // Read name
        cout << "Enter your name: ";
        name = readInput();

        // Read address
        cout << "Enter your address: ";
        address = readInput();
    }

    char* readInput() {
        char *input = nullptr;
        char ch;
        int length = 0;

/*8        // Dynamically build the string
	while (true) {
	    ch = getche(); // Read character
	    if (ch == 13) { // Enter key pressed (ASCII 13)
		break; // Exit the loop on Enter
	    }  */
            // Reallocate memory for the new character
            input = (char*) realloc(input, (length + 2) * sizeof(char));
            if (input == nullptr) {
                cout << "Memory allocation failed!" << endl;
                exit(1); // Exit if allocation fails
            }
            input[length++] = ch; // Add the character to the input
        }
        // Null-terminate the string
        input[length] = '\0';
        return input;
    }

    ~Student() {
        free(name);    // Free allocated memory for name
        free(address); // Free allocated memory for address
    }

    void show() {
        cout << "\nName: " << name;
        cout << "\nAddress: " << address;
        cout << "\nLength of name: " << strlen(name);
        cout << "\nLength of address: " << strlen(address) << endl;
    }
};

void main() {
    clrscr();
    Student obj;
    obj.show();
    getch();
}
