#include<iostream>
using namespace std;
class Number
{
int num;
public:
void getdata()
{
cout<<"Enter number = ";
cin>>num;
}
void checkno()
{
if(num%2==0)
cout<<"the given number is even";
else
cout<<"the given number is odd";
}
};
int main()
{
Number n1;
n1.getdata();
n1.checkno();
return 0;}

