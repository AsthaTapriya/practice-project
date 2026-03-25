#include<iostream>
using namespace std;
void sum(int n, int tot);
main()
{
    int n;
    cout<<"Enter first n nos.::";
    cin>>n;
    sum(n,0);
}
void sum(int n, int tot)
{
    if(n<1)
    {
        cout<<"Sum of first N numbers are:"<<sum;
        return;
    }
    sum(n-1,tot+n);
}