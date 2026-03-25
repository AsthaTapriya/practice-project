#include<iostream>
using namespace std;
void SortZeroOne(int arr[],int size)
{
    int Zero=0,One=0,i,j;
    for ( i = 0; i <10; i++)
    {
        if(arr[i]==0)
            Zero++;
        else
            One++;
    }
    for ( i = 0; i <Zero; i++)
    {
        arr[i]=0;
        cout<<arr[i];
    }
    for ( j = i; j <size; j++)
    {
        arr[j]=1;
        cout<<arr[j];
    }
    
}
main()
{
    int a[10]={0,1,0,1,1,0,0,0,0,1},size=10;
    SortZeroOne(a, size);
}