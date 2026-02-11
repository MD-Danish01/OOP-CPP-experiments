/*
Convert Program 3 into C++ classes. And implement member functions setDetails(), 
getDetails(), displayDetails(). 
*/

#include <iostream>
using namespace std;
#include <string>   

class PhoneNumber
{
private:
    string areaCode;
    string exchange;
    string number;
public:
    void setDetails()
    {
        cout << "Enter the area code: ";
        cin >> areaCode;

        cout << "Enter the exchange: ";
        cin >> exchange;

        cout << "Enter the number: ";
        cin >> number;
    }
    void getDetails()
    {
        cout << "Area code: " << areaCode << endl;
        cout << "Exchange: " << exchange << endl;
        cout << "Number: " << number << endl;
    }
    void displayDetails()
    {
        cout << "The phone number you entered is: ("
             << areaCode << ") "
             << exchange << "-"
             << number << endl;
    }
};

int main()
{
    PhoneNumber phone;
    phone.setDetails();
    phone.getDetails();
    phone.displayDetails();

    return 0;
}