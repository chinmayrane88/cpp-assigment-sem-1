#include <iostream>
#include <stdexcept>
using namespace std;

int main() {
    double balance = 10000.0;
    double amt;

    try {
        // deposit
        cout << "enter deposit amount = ";
        cin >> amt;
        if (amt <= 0) {
            throw invalid_argument("invalid deposit amount");
        }
        balance = balance + amt;
        cout << "available amount = " << balance << endl;

        // withdraw
        cout << "enter withdraw amount = ";
        cin >> amt;
        if (amt <= 0) {
            throw invalid_argument("invalid withdraw amount");
        }
        if (amt > balance) {
            throw runtime_error("insufficient fund");
        }
        balance = balance - amt;
        cout << "available amount = " << balance << endl;
    }
    catch (const exception& e) {
        cout << "Error: " << e.what() << endl;
    }

    return 0;
}
