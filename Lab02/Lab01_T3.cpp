#include<iostream>
// BUG 1: Missing semicolon after std
using namespace std;

int main()
{
    // BUG 2: Missing semicolon after endl    
	cout << "Welcome to the lab!" << endl;
	// BUG 3: Incorrect capitalization of cout
	cout << "Today we learn \"C++\"." << endl;
	// BUG 4: Incorrect backslash in file path
	cout << "Files are in C:\\Lab01" << endl;
	// BUG 5: Missing closing quotation mark
	cout << "Bye!" << endl;
	return 0;
} 
