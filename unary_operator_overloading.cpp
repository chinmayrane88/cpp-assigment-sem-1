#include <iostream>
using namespace std;

class Data {
public:
    int num1;

    
    Data(int n = 0) {
        num1 = n;
    }

    
    Data operator++() {
        ++num1;
        return *this; 
    }

    
    Data operator++(int) {
        Data temp = *this;
        num1++;
        return temp; 
    }

    void display() const {
        cout << "Value of num1: " << num1 << endl;
    }
};

int main() {
    Data t1(10);
    cout << "Initial: ";
    t1.display();

    
    Data result = ++t1;
    cout << "After prefix (++t1): ";
    result.display();

    
    Data postResult = t1++;
    cout << "Returned by postfix (t1++): ";
    postResult.display();
    cout << "Actual t1 after postfix: ";
    t1.display();

    return 0;
}
