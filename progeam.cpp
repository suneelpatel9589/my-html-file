#include<iostream>
using namespace std;
int main(){
int i=1,fact=1,fsum=0,n;
cout<<"enter the number="<<endl;
cin>>n;
while(i<=n)
{

    fact=fact*i;
    fsum=fsum+fact;
    i++;
}
cout<<"sum="<<fsum;
return 0;
}
