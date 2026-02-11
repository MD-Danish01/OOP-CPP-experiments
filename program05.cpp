/*
Calculate the factorial of a number using call by reference
*/

#include <iostream>

// Function definition using call by reference
void factorialByReference(int n, long long &result) {
    result = 1;
    for (int i = 1; i <= n; ++i) {
        result *= i;
    }
}

int main() {
    int number = 5;
    long long fact; // Variable to store the result

    // Calling the function and passing 'fact' by reference
    factorialByReference(number, fact);

    std::cout << "Factorial of " << number << " is: " << fact << std::endl;

    return 0;
}