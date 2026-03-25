#include<iostream>
using namespace std;
main()
{
    int n1;
    cout<<"Enter the value of n1::";
    cin>>n1;
    int *n2= &n1;
    cout<<"Address of "<<n1<<" is "<<n2;
}

   