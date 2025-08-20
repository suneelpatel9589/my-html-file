//wap the find out the days of a week using swicth case?

#include<iostream>
using namespace std;
int main()
{
  int days;
  cout<<"enter the days"<<endl;
  cin>>days;
  switch(days){
  case 0:
      cout<<"sunday"<<endl;
      cout<<"today holiday"<<endl;
      break;
      case 1:
       cout<<"monday"<<endl;
      break;
      case 2:
       cout<<"tuesday"<<endl;
      break;
      case 3:
       cout<<"wednesday"<<endl;
      break;
      case 4:
       cout<<"thursday"<<endl;
      break;
      case 5:
       cout<<"friday"<<endl;
      break;
      case 6:
        cout<<"saturday"<<endl;

      default:
        cout<<"days nhi pata"<<endl;


  }





    return 0;
}
