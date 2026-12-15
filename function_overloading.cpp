#include<iostream>
using namespace std;
class college
{
public:
void fun()
{ cout<<"no arguments"<<endl;
}
void fun(int s)
{ cout <<" int argument"<<endl;
}
void fun(double x)
{ cout <<"double argument"<<endl;
}
};
int main(){
college d1;
d1.fun();
d1.fun(2);
d1.fun(3.4);
return 0;}
