/*
A phone number, such as (212) 767-8900, can be thought of as having three parts: the areacode (212), the exchange (767), and the number (8900). Write a program that uses a structure to store these three parts of a phone number separately.
*/
#include <iostream>
using namespace std;
#include <string>

struct PhoneNumber
{
    string areaCode;
    string exchange;
    string number;
};

int main()
{
    PhoneNumber phone;

    cout << "Enter the area code: ";
    cin >> phone.areaCode;

    cout << "Enter the exchange: ";
    cin >> phone.exchange;

    cout << "Enter the number: ";
    cin >> phone.number;

    cout << "The phone number you entered is: ("
         << phone.areaCode << ") "
         << phone.exchange << "-"
         << phone.number << endl;

    return 0;
}