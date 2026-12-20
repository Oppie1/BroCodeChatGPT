#include <iostream>
using namespace std;


// A const parameter is read-only inside a function. It communicates intent
// and helps prevent accidental changes. Const references are useful for
// passing larger values without copying them.

// Declare a void function named printInfo. It should take a const string
// reference named name, a const int reference named age, and a double
// reference named gpa.
// CODE:
void printInfo(const string& name, const int& age, double& gpa);

int main() {

	// Create a string named name and initialize it to "Bro".
	// CODE:
string name = "Bro";
	// Create an int named age and initialize it to 21.
	// CODE:
int age = 21;
	// Create a double named gpa and initialize it.
	// CODE:
double gpa = 3.75;
	// Call printInfo, passing name, age, and gpa.
	// CODE:

printInfo(name, age, gpa);
	
}

// Define printInfo with the parameters from its prototype. First, try changing
// name and age to see why const parameters cannot be modified. Remove those
// changes, set gpa to 3, then display all three values.
// CODE:
void printInfo(const string& name, const int& age, double& gpa) {
	gpa = 3;

	cout << name << '\n';
	cout << age << '\n';
	cout << gpa << '\n';
}
