#include<iostream>
using namespace std;
int UniqueElement(int arr[],int size)
{
    int i,unique=0;
    for ( i = 0; i < 11; i++)
    {
        unique=unique^arr[i];
    }
    return unique;
}
main()
{
    int a[11]={10,11,12,10,10,12,12,14,14,18,18},size=11;
    cout<<"Unique Element in Array is::"<<UniqueElement(a, 11);
}