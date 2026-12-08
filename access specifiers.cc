#include <iostream>
using namespace std;
class Additon
{
double num1 , num2 ,add ;
public:
void getdata()
{
cout<<"Number 1 ="<<endl;
cin>>num1;
cout<<"Number 2="<<endl;
cin>>num2;
}
void display()
{
add=num1+num2;
cout<<"Addition of your number is "<<add<<endl;
}
};
int main()
{
Additon d1;
d1.getdata();
d1.display();
return 0;
}

