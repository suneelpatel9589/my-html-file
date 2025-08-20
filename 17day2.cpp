#include<iostream>
using namespace std;
int main()
{
  int n;

   for(int i=0;i<5;i++)
       for(int j=i+1;j<n;j++)
       {

           if(arr[i]>=arr[j])
           {

               int temp=arr[i];
               arr[i]=arr[j];
               arr[j]=temp;

           }
       }

   }
    for(int k:arr)
    {

        cout<<k<<endl;
    }



    return 0;
}
