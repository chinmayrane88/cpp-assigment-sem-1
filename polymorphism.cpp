#include <iostream>
using namespace std;
int main()
{
int a = 10;
int*p;
p= &a;
cout<<"value of a :"<<a<<endl;
cout<<"adressof a:"<<&a<<endl;
cout<<"value at adress p :"<<*p<<endl;
return 0;
}
