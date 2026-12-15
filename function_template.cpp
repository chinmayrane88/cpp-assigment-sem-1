#include<iostream>
using namespace std;
template <class t>
void show(t a,t b)
{
cout<<"a"<<a<<endl;
cout<<"b"<<b<<endl;
}
int main()
{
double p=10.90 , q=20.45;
show(p,q);
return 0;
}
