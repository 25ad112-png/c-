#include <iostream>
using namespace std;

int main()
{
    float num1, num2, result;
    char operation;
    char choice;

    do {
        cout << "----- SIMPLE CALCULATOR -----\n";

       
        cout << "Enter first number: ";
        cin >> num1;

        cout << "Enter second number: ";
        cin >> num2;

        
        cout << "Choose operation (+, -, *, /): ";
        cin >> operation;

        
        switch (operation)
        {
            case '+':
                result = num1 + num2;
                cout << "Result: " << result << endl;
                break;

            case '-':
                result = num1 - num2;
                cout << "Result: " << result << endl;
                break;

            case '*':
                result = num1 * num2;
                cout << "Result: " << result << endl;
                break;

            case '/':
                if (num2 == 0)
                    cout << "Error! Division by zero is not allowed.\n";
                else {
                    result = num1 / num2;
                    cout << "Result: " << result << endl;
                }
                break;

            default:
                cout << "Invalid operation selected!\n";
        }

       
        cout << "\nDo you want to perform another calculation? (y/n): ";
        cin >> choice;

        cout << endl;

    } while (choice == 'y' || choice == 'Y');

    cout << "Thank you for using the calculator!\n";

    return 0;
}