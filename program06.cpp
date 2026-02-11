/*
Calculate the factorial of a number using call by address
*/

#include <iostream>

// Function prototype: takes a pointer to an integer as a parameter
void factorial_by_address(int *n) {
    int fact = 1;
    // Store the original value to display later
    int original_n = *n; 

    // Calculate the factorial
    for (int i = 1; i <= original_n; ++i) {
        fact *= i;
    }

    // Modify the value at the memory address 'n' points to
    // The original variable in main() will be updated
    *n = fact; 
}

int main() {
    int number = 5;

    std::cout << "Original number: " << number << std::endl;

    // Call the function, passing the address of the 'number' variable using the '&' operator
    factorial_by_address(&number);

    // The 'number' variable now holds the calculated factorial value
    std::cout << "Factorial is: " << number << std::endl;

    return 0;
}