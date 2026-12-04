#include<iostream>
#include <string>
using namespace std;


// Search an array for a value and return its index.
// If the value is not found, return -1.

// Declare an overloaded searchArray function for an integer array.
// It should accept the array, its size, and an integer to find.
//CODE:

// Declare an overloaded searchArray function for a string array.
// It should accept the array, its size, and a string to find.
//CODE:

int main() {

	// Create an integer array containing the numbers 1 through 9.
	//CODE:

	// Calculate the number of elements in the integer array using sizeof.
	//CODE:

	// Declare variables to store the user's number and the search result.
	//CODE:

	// Prompt for and read an integer from the user.
	// Clear the input newline so getline can be used later.
	//CODE:
	cout << "Enter element to search for: " << '\n';

	cin.ignore();

	// Call the integer version of searchArray and store its result. Assign index var...
	//CODE:

	// If the result is not -1, display the number and its index.
	// Otherwise, report that the number was not found.
	//CODE:

	// Create a string array containing three foods.
	//CODE:

	// Calculate the number of elements in the food array using sizeof.
	//CODE:

	// Declare variables to store the user's food and the search result.
	//CODE:

	// Prompt for and read a full line of text from the user. get line (,)
	//CODE:
	cout << "\nEnter food to search for: " << '\n';

	// Assign index2 var to the call all of string version of searchArray using the food array's size.
	//CODE:

	// If the result is not -1, display the food and its index.
	// Otherwise, report that the food was not found.
	//CODE:
	
	// Return 0 to indicate successful program completion.
	//CODE:
}


// Define the integer version of searchArray.
// Loop through the array and compare each value with the target.
// Return the matching index, or -1 if the target is not found.
//CODE:

// Define the string version of searchArray.
// Loop through the array and compare each string with the target.
// Return the matching index, or -1 if the target is not found.
//CODE:
