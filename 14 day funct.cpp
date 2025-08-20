#include<iostream>
using namespace std;
int myfunc(int a,int b)
{

    cout<<a<<" "<<b<<endl;
}
int myfunc(int b)
{

    cout<<b<<endl;
}
int main()
{

    myfunc(10);
    myfunc(10,20);

    return 0;
}
