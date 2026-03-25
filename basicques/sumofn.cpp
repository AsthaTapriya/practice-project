#include <iostream>
using namespace std;

int main() 
{
    int n,sum=0;
    cin>>n;
    int m;
    while(n>0)
    {
      m=n%10;
      n=n/10;
      sum=sum+m;
    }
    cout<<"Sum of "<<sum;
    return 0;
}