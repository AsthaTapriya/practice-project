#include<iostream>
using namespace std;
int max(int a,int b)
{
    int r;
    if (a>b)
    {
        cout<<"A has maximum value::"<<a;;
    }
    else
    {
        cout<<"B has maximum value::"<<b;
    }
    return r;
}
main()
{
    int n1,n2,res;
    cout<<"Enter first number::";
    cin>>n1;
    cout<<"Enter second number::";
    cin>>n2;
    res=max(n1,n2);
    cout<<"Maximum value is::::"<<res;
}