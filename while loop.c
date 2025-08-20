#include<iostream>
using namespace std;
int main()
{
cout<<"||||factor of a number|||||"endl;
int n,fact=0,i=1;
cout<<"enter the number="<<endl;
cin>>n;
while(i<=n)
{
    if(n%i==0) fact=fact+1;
    i++;
}
if(fact==2)cout<<"prime="<<fact<<endl;
else cout<<"not prime";

return 0;
}
