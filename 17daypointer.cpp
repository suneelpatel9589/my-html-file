#include<iostream>
using namespace std;
int main()
{
    int arr[6]={23,56,65,76,89,99};
 cout<<*(arr)<<endl;
  cout<<*(arr+2)<<endl;
  int *p;
  int x=10;
  p=&x;
  cout<<p<<endl;
  cout<<*p<<endl;
  int **p1=&p;
  cout<<*p1<<endl;
  cout<<**p1<<endl;


    return 0;
}
