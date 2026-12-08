#include <iostream>
#include <cmath>
using namespace std;

class Calculator {
public:
    int add(int a, int b) { return a + b; }
    double add(double a, double b) { return a + b; }
    int add(int a, int b, int c) { return a + b + c; }

    double divide(int a, int b) {
        if (b == 0) {
            cout << "Division by zero!" << endl;
            return 0;
        }
        return (double)a / b;
    }

    double divide(double a, double b) {
        if (b == 0) {
            cout << "Division by zero!" << endl;
            return 0;
        }
        return a / b;
    }
};

class Distance {
private:
    int feet;
    int inches;

    void normalize() {
        if (inches >= 12) {
            feet += inches / 12;
            inches = inches % 12;
        }
    }

public:
    Distance(int f = 0, int i = 0) : feet(f), inches(i) {
        normalize();
    }

    Distance operator+(const Distance &d) {
        Distance result;
        result.feet = feet + d.feet;
        result.inches = inches + d.inches;
        result.normalize();
        return result;
    }

    void display() const {
        cout << feet << " feet " << inches << " inches" << endl;
    }
};

int main() {
    Calculator calc;
    cout << "--- Function Overloading ---" << endl;
    cout << "Add 2 ints (5 + 3): " << calc.add(5, 3) << endl;
    cout << "Add 2 doubles (2.5 + 3.7): " << calc.add(2.5, 3.7) << endl;
    cout << "Add 3 ints (1 + 2 + 3): " << calc.add(1, 2, 3) << endl;
    cout << "Divide ints (7 / 2): " << calc.divide(7, 2) << endl;
    cout << "Divide doubles (7.5 / 2.5): " << calc.divide(7.5, 2.5) << endl;

    cout << "\n--- Operator Overloading ---" << endl;
    Distance d1(5, 8);
    Distance d2(3, 6);
    Distance d3 = d1 + d2;

    cout << "Distance 1: "; d1.display();
    cout << "Distance 2: "; d2.display();
    cout << "Total Distance (d1 + d2): "; d3.display();

    return 0;
}
