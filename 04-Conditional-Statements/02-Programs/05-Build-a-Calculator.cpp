#include <iostream>
using namespace std;

int main() {

    double num1, num2;
    char op;

    // Take two numbers from the user
    cout << "Enter first number: ";
    cin >> num1;

    cout << "Enter operator (+, -, *, /): ";
    cin >> op;

    cout << "Enter second number: ";
    cin >> num2;


    // Perform operation using switch
    switch (op) {

        case '+':
            cout << "Result: " << num1 + num2;
            break;

        case '-':
            cout << "Result: " << num1 - num2;
            break;

        case '*':
            cout << "Result: " << num1 * num2;
            break;

        case '/':

            // Prevent division by zero
            if (num2 != 0) {
                cout << "Result: " << num1 / num2;
            }
            else {
                cout << "Error: Division by zero is not allowed";
            }

            break;

        default:
            cout << "Invalid Operator";
    }

    return 0;
}

/*
Example Input:
10
+
5

Example Output:
Result: 15

Time Complexity: O(1)
Space Complexity: O(1)
*/