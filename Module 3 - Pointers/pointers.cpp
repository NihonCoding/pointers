/*
Request three integer values from the user
Assign dynamic memory to each value
Display both the integer value and the memory location back to the user
Deallocate the memory through delete keyword 
Assign nullptrs for memory management
*/

#include <iostream>

using namespace std;

int main () {
    
    int userInput1, userInput2, userInput3;

    //Request user input
    cout << "Please enter 3 separate integer values.\n";
    cout << "Integer value 1: ";
    cin >> userInput1;
    cout << "Integer value 2: ";
    cin >> userInput2;
    cout << "Integer value 3: ";
    cin >> userInput3;

    //Declare and initialize pointers
    int* ptr1 = new int;
    int* ptr2 = new int;
    int* ptr3 = new int;

    //Assign variables to memory
    *ptr1 = userInput1;
    *ptr2 = userInput2;
    *ptr3 = userInput3;

    //Display user inputs back to user
    cout << "\n***** User Defined Integers *****" << "\n";
    cout << "Integer 1: " << userInput1 << "\n";
    cout << "Integer 2: " << userInput2 << "\n";
    cout << "Integer 3: " << userInput3 << "\n";

    //Display memory locations of user inputs
    cout << "\n***** Pointer Defined Locations *****" << "\n";
    cout << "Pointer 1: " << ptr1 << "\n";
    cout << "Pointer 2: " << ptr2 << "\n";
    cout << "Pointer 3: " << ptr3 << "\n";

    //Deallocate memory
    delete ptr1;
    delete ptr2;
    delete ptr3;

    //Set pointers to nullptr to prevent dangling points
    ptr1 = nullptr;
    ptr2 = nullptr;
    ptr3 = nullptr;

    return 0;
}