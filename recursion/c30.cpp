#include<iostream>
using namespace std;
int fibo(int n)
{
    if(n==0)
        return 0;
    if (n==1)
        return 1;
    else
        return fibo(n-1)+fibo(n-2);
}
main()
{
    int term;
    cin>>term;
    for (int i = 0; i < term; i++)
    {
        cout<<"\t"<<fibo(i);
    }
}