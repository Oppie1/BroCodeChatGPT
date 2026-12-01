#include <iostream>
using namespace std;

int main() {

	// sizeof() reports the size of a type or object in bytes.
	// The result can be used with variables, data types, and arrays.

	// Declare a string named name and give it the value "bro code".
	//CODE:
	string name = "Bro Code";
	// Declare a double named gpa and initialize it with a GPA value.
	//CODE:
	double gpa = 3.67;

	// Declare a char named grade and initialize it with a letter grade.
	//CODE:
	char grade = 'A';

	// Declare a bool named student and initialize it to true.
	//CODE:
	bool student = true;

	// Declare a char array named grades. Let the compiler determine its size
	// from five letter grades.
	//CODE:
	char grades[] = { 'A', 'B', 'C','D','F' };

	// Declare a second char array named grades2 with the same five letter grades.
	//CODE:
	char grades2[] = { 'A', 'B', 'C','D','F' };

	// Declare two string arrays named students and students2.
	// Let the compiler determine their sizes, and put the same four names in each.
	//CODE:
	string students[] = {"Adam","Claudia","Nakai","Ralf"};
	string students2[] = { "Adam","Claudia","Nakai","Ralf" };

	// Print the size in bytes of the gpa variable using sizeof().
	//CODE:
	cout << sizeof(gpa) << '\n' << endl;

	// Print the size in bytes of the double data type using sizeof().
	//CODE:
	cout << sizeof(double) << endl;

	// Print the size in bytes of the name string object.
	// This is the size of the string object itself, not the number of characters
	// in its text. The result can vary by implementation.
	//CODE:
	cout << sizeof(name) << endl;

	// Print the size in bytes of the char data type.
	//CODE:
	cout << sizeof(char) << endl;

	// Print the size in bytes of the student variable.
	// A bool is commonly one byte, but its size is determined by the implementation.
	//CODE:
	cout << sizeof(student) << endl;
	// Print the size in bytes of the bool data type.
	//CODE:
	cout << sizeof(bool) << endl;

	// Print the total size in bytes of the grades array.
	// It contains five char elements, and each char occupies one byte.
	//CODE:
	cout << sizeof(grades) << endl;

	// Find the number of elements in grades by dividing the array's total size
	// by the size of one char. Print the result followed by " elements".
	//CODE:
	cout << sizeof(grades) / sizeof(char) << endl;

	// Find the number of elements in grades2 by dividing its total size
	// by the size of its first element. Print the result followed by " elements".
	//CODE:
	cout << sizeof(grades2) / sizeof(grades[0]) << endl;

	// Find the number of elements in students by dividing its total size
	// by the size of one string element. Print the result followed by " elements".
	//CODE:
	cout << sizeof(students) / sizeof(string) << endl;

	// Find the number of elements in students2 by dividing its total size
	// by the size of its first element. Print the result followed by " elements".
	//CODE:
	cout << sizeof(students) / sizeof(students[0]) << endl;
}