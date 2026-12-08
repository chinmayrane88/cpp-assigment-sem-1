#include <iostream>
#include <string>
using namespace std;

class Person {
protected:
    string name;
    int age;
    string address;

public:
    Person(string n = "Unknown", int a = 0, string addr = "Unknown") {
        name = n; age = a; address = addr;
    }

    void displayPerson() const {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Address: " << address << endl;
    }
};

class Student : public Person {
private:
    int rollNumber;
    float marks;

public:
    Student(string n, int a, string addr, int roll, float m)
        : Person(n, a, addr) {
        rollNumber = roll;
        marks = m;
    }

    void displayStudent() const {
        displayPerson();
        cout << "Roll Number: " << rollNumber << endl;
        cout << "Marks: " << marks << endl;
    }
};

// The next class begins at the bottom of the page:
class Vehicle {
protected:
    string brand;
    string model;
    int year;
