/*
problem statment: Write a C++ program that takes an integer input from the user and displays its binary pattern. The program should handle both positive and negative integers, displaying the binary representation in a 32-bit format (for standard integers). The output should be formatted for readability, with spaces separating each byte (8 bits).
*/

#include <iostream>
#include <climits> // Required for CHAR_BIT and sizeof

void showBinaryPattern(int n) {
    // Calculate the number of bits in an integer (e.g., 32 for a 32-bit int)
    const int num_bits = sizeof(int) * CHAR_BIT;

    std::cout << "Binary pattern of " << n << " is: ";

    // Iterate from the most significant bit to the least significant bit
    for (int i = num_bits - 1; i >= 0; --i) {
        // Use a bitmask to check the bit at position 'i'
        // The expression (n >> i) shifts the 'i'-th bit to the rightmost position.
        // The expression & 1 checks if that bit is 1 or 0.
        if ((n >> i) & 1) {
            std::cout << "1";
        } else {
            std::cout << "0";
        }

        // Optional: Add a space every 8 bits for readability (byte separation)
        if (i > 0 && i % 8 == 0) {
            std::cout << " ";
        }
    }
    std::cout << std::endl;
}

int main() {
    int number1 = 45;       // Binary: 00101101
    int number2 = 128;      // Binary: 10000000
    int number3 = -5;       // Binary: Two's complement representation

    showBinaryPattern(number1);
    showBinaryPattern(number2);
    showBinaryPattern(number3);

    return 0;
}