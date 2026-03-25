#include<iostream>
using namespace std;
int power(int n,int p)
{
    if(p==0) return 1;
    else if(p==1) return n;
    else{
        return n* power(n,p-1);
    }
}
main()
{
    int n,p;
    cin>>n;
    cin>>p;
    int out=power(n,p);
    cout<<"Value of n is "<<out;
}