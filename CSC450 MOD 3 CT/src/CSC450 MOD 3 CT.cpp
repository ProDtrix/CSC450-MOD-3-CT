/* This program will do the following:
 * Asks the user to enter three integer values as input.
 * Store the values into three different variables.
 * For each variable, create an integer pointer to dynamic memory.
 * Display the contents of the variables and pointers.
 * Use the new operator and delete operators to manage memory.
 */

#include <iostream>
using namespace std;

int main() {
	// Declare the necessary variables.
	int int1, int2, int3;

	//Ask the user to input the integers.
	cout << "Please input the required integers." << endl;

	cout << "Integer 1: ";
	cin >> int1;

	cout << "Integer 2: ";
	cin >> int2;

	cout << "Integer 3: ";
	cin >> int3;

	//Create pointers with dynamic memory.
	int *pInt1 = new int(int1);

	int *pInt2 = new int(int2);

	int *pInt3 = new int(int3);

	//Display the values that are stored in the variables.
	cout << "\nThe values stored in the variables are as follows: " << endl;

	cout << "The value of int1 is: " << int1 << endl;

	cout << "The value of int2 is: " << int2 << endl;

	cout << "The value of int3 is: " << int3 << endl;

	//Display the values through the pointers.
	cout << "\nThe values accessed through the pointers are as follows: " << endl;

	cout << "The value of pInt1 is: " << *pInt1 << endl;

	cout << "The value of pInt2 is: " << *pInt2 << endl;

	cout << "The value of pInt3 is: " << *pInt3 << endl;

	//Freeing the memory that was dynamically allocated.
	delete pInt1;
	delete pInt2;
	delete pInt3;

	return 0;

}
