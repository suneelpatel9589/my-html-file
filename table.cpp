#include<iostream>
using namespace std;
int main(){
int a=1,table;
cout<<"enter digit for table";
cin>>table;
while(a<=10){
    cout<<a*table<<endl;
    a++;
}
cout<<"end value of a="<<a<<endl;
return 0;
}
