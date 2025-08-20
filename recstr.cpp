#include<iostream>
using namespace std;
int main()
{
    string str="hello bhopal";
    cout<<str.size()<<endl;
    cout<<str<<endl;
    string str1;
    cout<<"input the string"<<endl;
    //cin>>strl;
    getline(cin,str1);
    //cout<<strl<<endl;
    int wcnt=0;
    for(int i=0;i<str1.size();i++)
    {

        //cout<<strl<<[i]<<endl;
        if(str1[i]==' ') wcnt++;
    }

    cout<<"white spaces="<<wcnt<<endl;

    return 0;
}

