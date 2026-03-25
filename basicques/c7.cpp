#include<iostream>
using namespace std;
main()
{
    int n1,f=1;
    cout<<"Enter a number for factorial::";
    cin>>n1;
    while (n1>0)
    {
        f=f*n1;
        n1--;
    }
    
    cout<<"Factorial of nos. is::"<<f;
}