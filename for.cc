#include<iostream>
using namespace std;
int main()
{
int num[5];
cout<<"Enter 5 numbers";
for (int i=0;i<5;i++)
{
cout<<"elements"<<i+1;
cin>>num[i];
}
cout<<"elements in array "<<endl;
for(int i=0;i<5;i++)
{cout<<num[i]<<"";
}
return 0;}
