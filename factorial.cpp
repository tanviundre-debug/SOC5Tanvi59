#include<iostream>
using namespace std;
int main()
{
int a;
float fact=1;
cout<<"Enter the factorial number";
cin>>a;
for(int i=a;i>0;i--)
{
fact=fact*i;
}
cout<<"Factorial of the number is= "<<fact<<endl;
return 0;
}

