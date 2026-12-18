#include <iostream>
using namespace std;


//Declare a void function named swap that accepts two strings by value
//CODE:
void swap(string x, string x2);

//Declare a void function named swap that accepts two strings by reference.
//CODE:
void swap2(string& y, string& y2);

int main() {

	//Create x and x2 with the initial values "Kool-Aid" and "Soda".
	//CODE:
	string x = "Kool-Aid";
	string x2 = "Soda";

	//Create y and y2 with the initial values "Water" and "Milk".
	//CODE:
	string y = "Water";
	string y2 = "Milk";

	cout << "In main the original var for x and x2 is: " << endl;
	cout << "X: " << x << "\n" << "X2: " << x2 << endl;
	cout << endl;

	cout << "Here are the memory addresses of the pre swap vars: " << endl;

	//Display the addresses of x and x2, each on its own line.
	//CODE:
	cout << "\nMemory addresses pre swap: " << endl;
	//CODE:
	cout << "X: " << &x << '\n';
	cout << "X2:" << &x2 << '\n';
	cout << endl;

	string temp;
	string temp2;

	//Swap x and x2 directly in main using a temporary string.
	//CODE:
	temp = x; //temp Kool-Aid
	x = x2;//Soda
	x2 = temp; //Kool-Aid

	cout << "\nDisplay after swap operation within main itself: " << endl;
	cout << "X: " << x << '\n' << "X2:" << x2 << '\n';

	//Call swap with x and x2. Because it receives copies, changes inside the function
	//should not change the vars in main.
	//CODE:
	swap(x, x2);

	cout << "\nAfter swap() call and back in main to see if change persisted: " << endl;
	cout << "X: " << x << endl;
	cout << "X2:" << x2 << endl;

	//Display x and x2's addresses again to confirm they are unchanged.
	//CODE:
	cout << "\nMemory address x/x2 (After Swap) again after swap operation within main itself:" << endl;
	cout << "X: " << &x << '\n';
	cout << "X2: " << &x2 << '\n';
	cout << endl;

	//Show original string vars for y/y2
	//CODE:
	cout << "In main the original var for y and y2 is: " << endl;
	cout << "Y: " << y << '\n' << "Y2:" << y2 << endl;
	cout << endl;

	//Display the addresses of y and y2 before swapping as well.
	//CODE:
	cout << '\n' << "Check the memory address of y and y2 before swap: " << endl;
	cout << "Y: " << &y << '\n';
	cout << "Y2: " << &y2 << '\n';
	cout << endl;

	swap2(y, y2);

	cout << endl;

	cout << "Output to see if the value for y and y2 has changed: " << endl;
	cout << "Y: " << y << '\n' << "Y2: " << y2 << endl;
	cout << endl;

	//Display the address of y and ye after the reference-based swap.
	//CODE:
	cout << "&Y: " << &y << '\n';
	cout << "&Y2: " << &y2 << '\n';

	cout << "\n" << endl;
	cout << "\n --- IMPORTANT NOTE ABOUT MEMORY ADDRESSES AND REFERENCES --- \n" << endl;

	//A variables address identifies its storage location; changing the value stored there does 
	//not move the vars memory address. In this example &y and &y2 are the address of the 
	//string objects. Swapping their contents changes the string at those locations, not the
	//locations themselves.
	//Example Mini Program
	//CODE:
	string first = "Tea";
	string second = "Juice";

	cout << "Before: " << &first << " = " << first << '\n';
	cout << "Before: " << &second << " = " << second << '\n';

	string temp3 = first;
	first = second;
	second = temp3;

	cout << "After " << &first << " = " << first << '\n';
	cout << "After: " << &second << " = " << second << '\n';

	/*The addresses stay the same while the values switch. With reference parameters, &y inside swap2
	refers to the same string object as &y in main. With pass-by-value, the function receives copies,
	which are separate local objects with their own addresses.
	
	One detail: a string may manage character data elsewhere in memory, and that internal storage can
	move when the string changes. The address printed by &first, however, is the address of the string
	//object itself.
	*/


}

//Define swap with two string parameters passed by value.
//CODE:
void swap(string x, string x2) {

	//Swap the parameter values using a temporary string.
	//CODE:
	string temp;
	temp = x;
	x = x2;
	x2 = temp;

	//Display the swapped copies to show the function's local result.
	//CODE:
	cout << "\nInside the swap function passing by value  not reference for x/x2: " << endl;
	cout << "X: " << x << '\n';
	cout << "X2: " << x2 << '\n';

	//Memory addresses in function change in pass by value.
	//CODE:
	cout << "\nInside swap func checking memory (&) after swap:" << endl;
	cout << "&X: " << &x << '\n';
	cout << "&X2: " << &x2 << '\n';
}

//Define swap2 with two string reference parameters.
//CODE:
void swap2(string& y, string& y2) {
	cout << "\nInside the swap2 function for y/y2 just var before swap2" << endl;
	cout << "Y: " << y << '\n';
	cout << "Y2: " << y2 << '\n';
	cout << endl;

	//Display the addresses of the caller's strings.
	//CODE:
	cout << "Inside swap2 function using reference (&)" << endl;
	cout << "&Y: " << &y << '\n';
	cout << "&Y2: " << &y2 << '\n';

	//Swap the referenced values using a temporary string/
	//CODE:
	string temp2;

	temp2 = y;
	y = y2;
	y2 = temp2;

	//Display the values after swapping.
	//CODE:
	cout << "\nInside the swap2 function for y/y2 just var " << endl;
	cout << "Y: " << y << '\n';
	cout << "Y2: " << y2 << '\n';

	//Display the addresses again; references still refer to the same strings.
	//CODE:
	cout << "\nInside swap2 func using reference (&) after swap:" << endl;
	cout << "&Y: " << &y << '\n';
	cout << "&Y2: " << &y2 << '\n';
}
