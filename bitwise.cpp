#include<iostream>
using namespace std;

int main()
{
   cout<<"bitwise operator"<<endl;
   int a=7;
   int b=4;
   int bit_ands=a&b;
   cout<<"the bitwise and operator bw a and b is="<<bit_ands<<endl;
   int bit_ors=a|b;
   cout<<"the bitwise or operator bw a and b="<<bit_ors<<endl;
   int bit_xors=a^b;
   cout<<"the bitwise xor operator bw a and b="<<bit_xors<<endl;
   int bit_not=~a;
   cout<<"not of a="<<bit_not<<endl;



    return 0;
}
