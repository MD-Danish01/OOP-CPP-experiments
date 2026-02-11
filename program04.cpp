/*
Swapping two numbers using the XOR bitwise operator
*/

#include <iostream>
using namespace std;

int main() {
    int a = 10, b = 20;

    cout << "Before swapping: a = " << a << ", b = " << b << endl;

    // Swapping using the XOR bitwise operator
    a = a ^ b; // a now holds the combined value (e.g., 10^20 = 30)
    b = a ^ b; // b now becomes the original value of a (30^20 = 10)
    a = a ^ b; // a now becomes the original value of b (30^10 = 20)

    cout << "After swapping: a = " << a << ", b = " << b << endl;

    return 0;
}