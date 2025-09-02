#include <iostream>

using namespace std;

int main() {


     
    //initialize the numbers the user has to input
    double num1, num2;



    // show starting calculator and initiallize the op character to store the user options
    cout << "Starting Calculator.........\n";

    char op;

    char choice = 'y';

    // Loop the calc
    while (choice == 'y' || choice == 'Y') {
        cout << "Please enter what you want to calculate('+', '-', '*', '/': )";
        cin >> op;
    
        //if statements conditions (addition, subtraction, multiply, divide)
        if (op == '+') {
                cout << "Please enter the 2 numbers you want to add: ";
                cin >> num1  >> num2;
                cout << "Here is the result: " << num1 + num2 << "\n";
        }
        else if (op == '-') {
            cout << "Please enter the 2 numbers you want to Subtract: ";
            cin >> num1  >> num2;
            cout << "Here is the result: " << num1 - num2 << "\n";
        }   
        else if (op == '*') {
            cout << "Please enter the 2 numbers you want to Multiply: ";
            cin >> num1  >> num2;
            cout << "Here is the result: " << num1 * num2 << "\n";
        }
        else if (op == '/') {
            cout << "Please enter the 2 numbers you want to Divide: ";
            cin >> num1  >> num2;
            cout << "Here is the result: " << num1 / num2 << "\n";
        }
        else{
            cout << "Please note that you entered an incorrect Maths operatior\n";
        }
    cout << "Do you want to perform another calculation? (y/n): ";
    cin >> choice;
}


    cout << "Calculator closed." << endl;
    return 0;
}