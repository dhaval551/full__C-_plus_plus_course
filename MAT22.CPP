#include <iostream.h>
#include <fstream.h>
#include<conio.h>

//using namespace std;

int main()
{
	clrscr();
    char ch;
    char word[100];
    int charCount = 0, wordCount = 0, lineCount = 0;

    char filename[20];
    cout << "Enter file name: ";
    cin >> filename;

    ifstream file(filename);

    if (!file) {
	cout << "Cannot open file!" << endl;
	return 1;
    }

    // Count characters and lines
    while (file.get(ch)) {
	charCount++;

	if (ch == '\n') {
	    lineCount++;
	}
    }

    file.clear();            // Clear EOF flag
    file.seekg(0);           // Go back to beginning

    // Count words
    while (file >> word) {
	wordCount++;
    }

    // If file has characters but no newline, it's 1 line
    if (charCount > 0 && lineCount == 0) {
	lineCount = 1;
    }

    file.close();

    cout << "Lines: " << lineCount << endl;
    cout << "Words: " << wordCount << endl;
    cout << "Characters: " << charCount << endl;

    getch();
}