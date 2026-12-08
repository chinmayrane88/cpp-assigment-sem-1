#include <iostream>
using namespace std;
class Rectangle {
private:
};
float length;
float breadth;
public:
void setDimensions (float 1, float b) {
length = 1;
breadth= b;
}
float calculateArea();
float calculate Perimeter();
void display();
float Rectangle::calculateArea () {
return length breadth;
}
float Rectangle::calculate Perimeter() {
return 2 (length breadth);
}
void Rectangle:: display() {
cout << "Length: " << length ss endl:
cout << "Breadth:"<< breadth << endl;
cout << "Area: <<< calculateArea () << endl;
cout << "Perimeter: <<< calculate Perimeter () << endl;
F.Y C.S.E, School of Computing
Programming Lab Manual
}
int main() {
Rectangle rect;
float 1, b;
cout << "Enter length and breadth: ";
cin >> 1 >> b;
rect.setDimensions (1, b);
rect.display();
return 0;}
