#include<iostream>
using namespace std;
template <class t>

class show
{
t a,b;
public:
show( t p, t q)
{
a=p;b=q;
}
void dis()
{
cout<<"a"<<a<<endl;
cout<<"b"<<b<<endl;
}};
int main()
{
show <double>obj (10.90,20.45);
obj.dis();
return 0;}



