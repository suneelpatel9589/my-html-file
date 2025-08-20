#include<iostream>
using namespace std;
int main()
{
cout<<"||||factor of a number|||||"endl;
int n,a=-1,b=1,i=1;
cout<<"enter the number="<<endl;
cin>>n;
while(i<=n)
{
 int c=a+b;
 a=b;
 b=c;
 cout<<c<<endl;
 i++;

}
 return 0;

}

