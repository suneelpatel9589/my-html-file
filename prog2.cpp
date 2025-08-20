
#include<iostream>
using namespace std;
int main(){
int rsum=0,n;
cout<<"enter the number="<<endl;
cin>>n;
int m=n;
while(n=0)
{

int r=n%10;
    rsum=rsum*10+r;
    n=n/10;

}
if (rsum==m) cout<<"palendrom="<<rsum;
else cout<<"not palendrom"<<endl;
return 0;
}
