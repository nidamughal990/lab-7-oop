#include <iostream>
using namespace std;

class Calculator {
public:
    int add(int a, int b) {
        return a + b;
    }
    
    double add(double a, double b) {
        return a + b;
    }
    int multiply(int a, int b) {
        return a * b;
    }
    
    double multiply(double a, double b) {
        return a * b;
    }
    
    int subtract(int a, int b) {
        return a - b;
    }
    
    double subtract(double a, double b) {
        return a - b;
    }
    
    double divide(int a, int b) {
        if (b == 0) {
             cout << "Error: Division by zero!" <<endl;
            return 0;
        }
        return (double)a / b;
    }
    
    double divide(double a, double b) {
        if (b == 0) {
             cout<< "Error: Division by zero!" <<endl;
            return 0;
        }
        return a / b;
    }
};

int main() {
    Calculator calc;
    
   cout<< calc.add(5, 3) << endl;
   cout << calc.add(5.5, 3.2) <<endl;
     cout<< calc.multiply(5, 3) << endl;
     cout<< calc.multiply(5.5, 3.2) << endl;
    cout<< calc.subtract(5, 3) << endl;
    cout<< calc.subtract(5.5, 3.2) << endl;
    cout<< calc.divide(10, 2) << endl;
    cout << calc.divide(10.0, 2.0) <<endl;
    cout<< calc.divide(10, 0) << endl;
    
    return 0;
}