
#include<iostream>
using namespace std;
int main()
{

    char x='A';
    for(int i=5;i>=1;i--)
    {

        for(int j=1;j<=i;j++)
        {

            cout<<x;
            x++;
        }
        cout<<endl;
    }
    return 0;
}

/*#include<iostream>
using namespace std;
int main()
{

    for(int i=1;i<=5;i++)
    {

        for(int j=1;j<=5-i;j++)
        {

            cout<<" ";

        }
        for(int k=1;k<=i;k++)
        {
          cout<<" #";
        }
        cout<<endl;
    }
    return 0;
}
/*////
