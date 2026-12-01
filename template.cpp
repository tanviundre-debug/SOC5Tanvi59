#include<iostream>
using namespace std;
template<class T>
T findmax(T a ,T b)
{
 if(a>b)
 {
 return a;
 }
 else 
 {
  return b;
 }
}
template<class T>
T findmin(T c,T d)
{
 if(c<d)
 {
  return c;
 }
 else
 {
  return d;
 }
}
template<class T>
T swapvalue(T &p, T &q)
{
 T temp;
 p=q;
 q=temp;
}
int main()
{
 cout<<"The maximum number is"<<findmax(4,8)<<endl;
 cout<<"The maximum number is"<<findmax(2.3,1.9)<<endl;
 cout<<"The minimum number is"<<findmin(8.6,3.2)<<endl;
 cout<<"The minimum number is"<<findmin(2,5)<<endl;
 int p=5,q=10;
 cout<<"After swap p="<< p <<",q="<< q <<endl;
 return 0;
}

