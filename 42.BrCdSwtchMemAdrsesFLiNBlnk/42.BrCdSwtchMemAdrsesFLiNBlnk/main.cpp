#include <iostream>
using namespace std;


//Memory address = a location in memory where data is stored. A memory address
//can be accessed with & (address-of operator)

int main() {

	//Declare a string var named name and initialize it to bro.
	//CODE:
	string name = "Bro";

	//Declare an int var named age and initialize it to 21.
	//CODE:
	int age = 21;

	//Declare a bool var named students and initialize it to true.
	//CODE:
	bool students = true;

	//Declare a double var named gpa and initialize it to 3.75
	//CODE:
	double gpa = 3.75;

	//Output each of the vars memory addresses using "&"
	//CODE:
	cout << &name << '\n';
	cout << &age << '\n';
	cout << &students << '\n';
	cout << &gpa << '\n';

}