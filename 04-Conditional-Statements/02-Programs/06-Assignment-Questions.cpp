#include <iostream>
using namespace std;

// QUESTION 1: Check Positive, Negative or Zero
void question1() {

    int num;

    cout << "\nEnter a number: ";
    cin >> num;

    // Check whether the number is positive, negative or zero
    if (num > 0) {
        cout << "Positive Number";
    }
    else if (num < 0) {
        cout << "Negative Number";
    }
    else {
        cout << "Zero";
    }

    cout << endl;
}


// QUESTION 2: Check Leap Year
void question2() {

    int year;

    cout << "\nEnter a year: ";
    cin >> year;

    // Leap year conditions:
    // Divisible by 400 OR divisible by 4 but not by 100
    if ((year % 400 == 0) ||
        (year % 4 == 0 && year % 100 != 0)) {

        cout << year << " is a Leap Year";
    }
    else {
        cout << year << " is not a Leap Year";
    }

    cout << endl;
}


// QUESTION 3: Find the Value of x and y
void question3() {

    int a = 63, b = 36;

    // Ternary operator checks whether a is less than b
    bool x = (a < b) ? true : false;

    // Returns the greater value
    int y = (a > b) ? a : b;

    cout << "\nValue of x = " << x << endl;
    cout << "Value of y = " << y << endl;

    cout << "Output: " << x << "," << y << endl;
}


// QUESTION 4: Predict the Output
void question4() {

    int a = 5;

    // Pre-increment increases a before multiplication
    if (++a * 5 <= 25) {
        cout << "\nHello" << endl;
    }
    else {
        cout << "\nBye" << endl;
    }

    // Display updated value of a
    cout << "Value of a = " << a << endl;
}


// QUESTION 5: Check Armstrong Number (3-digit)
void question5() {

    int num;

    cout << "\nEnter a 3-digit number: ";
    cin >> num;

    // Check whether the number has exactly 3 digits
    if (num < 100 || num > 999) {
        cout << "Please enter a valid 3-digit number.";
        return;
    }

    int originalNum = num;
    int sum = 0;

    // Extract digits and calculate the sum of their cubes
    while (num > 0) {

        int digit = num % 10;

        // Add cube of the extracted digit
        sum += digit * digit * digit;

        // Remove the last digit
        num = num / 10;
    }

    // Compare calculated sum with original number
    if (sum == originalNum) {
        cout << originalNum << " is an Armstrong Number";
    }
    else {
        cout << originalNum << " is not an Armstrong Number";
    }

    cout << endl;
}


// MAIN FUNCTION
int main() {

    int choice;

    do {

        // Display assignment menu
        cout << "\n========== CHAPTER 4 ASSIGNMENT ==========" << endl;

        cout << "1. Positive, Negative or Zero" << endl;
        cout << "2. Leap Year" << endl;
        cout << "3. Find Values of x and y" << endl;
        cout << "4. Predict the Output" << endl;
        cout << "5. Armstrong Number" << endl;
        cout << "0. Exit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        // Execute selected question
        switch (choice) {

            case 1:
                question1();
                break;

            case 2:
                question2();
                break;

            case 3:
                question3();
                break;

            case 4:
                question4();
                break;

            case 5:
                question5();
                break;

            case 0:
                cout << "Exiting Program..." << endl;
                break;

            default:
                cout << "Invalid Choice!" << endl;
        }

    } while (choice != 0);

    return 0;
}

/*
=========================================
CHAPTER 4 - CONDITIONAL STATEMENTS
ASSIGNMENT QUESTIONS
=========================================

Q1. Positive, Negative or Zero
Time Complexity: O(1)
Space Complexity: O(1)

Q2. Leap Year
Time Complexity: O(1)
Space Complexity: O(1)

Q3. Find Values of x and y
Time Complexity: O(1)
Space Complexity: O(1)

Expected Output:
x = 0
y = 63

Q4. Predict the Output
Time Complexity: O(1)
Space Complexity: O(1)

Expected Output:
Bye
Value of a = 6

Q5. Armstrong Number
Time Complexity: O(1) for a fixed 3-digit number
Space Complexity: O(1)

Example:
Input: 371

3^3 + 7^3 + 1^3 = 371

Output:
371 is an Armstrong Number

=========================================
*/