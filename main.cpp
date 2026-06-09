#include <iostream>
using namespace std;

int main()
{
    int choice;
    float a, b;

    cout << "===== Calculator =====" << endl;

    cout << "1. Addition" << endl;
    cout << "2. Subtraction" << endl;
    cout << "3. Multiplication" << endl;
    cout << "4. Division" << endl;

    cout << "Enter Choice: ";
    cin >> choice;

    cout << "Enter Two Numbers: ";
    cin >> a >> b;

    switch(choice)
    {
        case 1:
            cout << "Result = " << a + b;
            break;

        case 2:
            cout << "Result = " << a - b;
            break;

        case 3:
            cout << "Result = " << a * b;
            break;

        case 4:
            cout << "Result = " << a / b;
            break;

        default:
            cout << "Invalid Choice";
    }

    return 0;
}