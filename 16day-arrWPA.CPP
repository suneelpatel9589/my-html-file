
/*
#include<iostream>
using namespace std;
int main()
{
    char arr[4]={'1','4','7','9'};//sum=21
    //int sum=arr[0]+arr[1]+arr[2]+arr[3];
    //cout<<sum<<endl;
    int add=0;
    for(int i=0;i<4;i++)
    {

        int x=arr[i]-48;
        cout<<x<<endl;
        add=add+x;
    }
    cout<<"sum="<<add<<endl;
    return 0;
}
*/
//do while loop

#include<iostream>
using namespace std;
int main()
{
    int i=1;
    do{
        cout<<"hello="<<i<<endl;
        i++;
    }
    while(i<=10);
    return 0;
}
/*
//wpa to fine all the ascki value of a to z character/
#include<iostream>
using namespace std;
int main()
{
    char x='A',y='Z';
    for(int i=x;i<=y;i++)
    {

            cout<<i<<endl;
    }
    return 0;
}
/*




