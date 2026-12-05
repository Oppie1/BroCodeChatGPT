#include<iostream>
#include<string>
using namespace std;

// A two-dimensional array is an array of arrays. It can represent a grid
// or table with rows and columns.

int main() {

	// Declare a string array named cars with 3 columns. Leave the row count
	// empty so the compiler can infer it from the initializer. Add three rows,
	// each containing three car names.
	// CODE:

	// Calculate the number of rows by dividing the array's total size by
	// the size of its first row. Store the result in rows.
	// CODE:

	// Calculate the number of columns by dividing the size of one row by
	// the size of one element in that row. Store the result in columns.
	// CODE:

	// Use nested loops to visit every element. The outer loop should iterate
	// through the rows; the inner loop should iterate through the columns.
	// CODE:

		// Loop through each column in the current row.
		// CODE:

			// Print the element at row i and column j, followed by a space.
			// CODE:
	

		// After printing a row, start the next row on a new line.
		// CODE:
	

	cout << "\n---Second Example---\n" << endl;

	// Print all nine elements directly, without using loops.
	// Keep each row on its own line.
	// CODE:

	cout << "\n ------------------- " << endl;

}