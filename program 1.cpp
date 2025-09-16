// program 1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
int main()
{
	int marks;
	cout << "Enter your marks: ";
	cin >> marks;
	if (marks > 80 ) {
		cout << "You got A grade\n";
	}
	 if (marks > 60) {
		cout << "You got B grade\n";
	}
	 if (marks > 50) {
		cout << "You got C grade\n";
	}
	 if (marks > 45) {
		cout << "You got D grade\n";
	}
	 if (marks >= 25) {
		cout << "You got E grade\n";
	}
		if (marks < 25);
		cout << "You are Fail\n";
	return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
