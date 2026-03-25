#include<iostream>
using namespace std;
int BinaryRepresentation(int num)
{
    int bit,rev=0,rem;
    while(num>0)
    {
        bit=num%2;
        cout<<bit;
        num=num/2;
        
    }
    return bit;
}
main()
{
    int n;
    cin>>n;
    int res= BinaryRepresentation(n);
}