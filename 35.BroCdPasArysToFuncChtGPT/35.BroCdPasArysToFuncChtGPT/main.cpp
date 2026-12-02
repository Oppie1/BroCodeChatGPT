#include<iostream>
using namespace std;

// Write a function declaration for a function named getTotal.
// It should accept an array of double values named prices and an int named size.
// The function should return a double.
//CODE:

int main() {

	// Create a double array named prices and initialize it with four decimal values.
	//CODE:
	
	// Calculate how many values are in prices. Use sizeof() to get the array's total
	// size in bytes, then divide by the size in bytes of one element.
	//CODE:

	// Call getTotal() with prices and size, and store the returned value in totalPrice.
	//CODE:

	//Display totalPrice.
	//CODE:

	return 0;
}

// Define getTotal() using the same return type and parameters as its declaration.
//CODE:

	// Create a local double variable named totalPrice and initialize it to 0.
	//CODE:

	// Loop through the array, starting at index 0 and continuing while the index
	// is less than size. Increase the index after each pass.
	//CODE:
	
		// Add the current array value to totalPrice.
		//CODE:

	// After the loop has finished, return the accumulated total.
	//CODE:

// The prices array and its size are created in main(). When getTotal() is called,
// those values are passed as arguments and received by the function as parameters.
// This lets getTotal() access each price and know how many array elements to process.