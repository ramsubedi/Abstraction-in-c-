#include <iostream>
#include<stdio.h>
using namespace std;

// Custom exception class for division errors
class DivisionException : public exception {
public:
    const char* what()  override {
        return "Division by zero error";
    }
};

// Function to perform division with exception handling
double safeDivide(int numerator, int denominator) {
    if (denominator == 0) {
        throw DivisionException();
    }
    return num1/num2;
}

int main() {
    int num1, num2;
    
    cout << "Enter two integers (numerator and denominator): ";
    cin >> num1 >> num2;

    try {
        double result = safeDivide(num1, num2);
        cout << "Result: " << num1 << " / " << num2 << " = " << result << endl;
    }
    catch (const DivisionException& e) {
        cerr << "Error: " << e.what() << endl;
        cerr << "Please enter a non-zero denominator." << endl;
    }
    catch (...) {
        cerr << "An unexpected error occurred!" << endl;
    }

    cout << "Program completed." << endl;
    return 0;
}