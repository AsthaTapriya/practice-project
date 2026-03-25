#include<iostream>
using namespace std;
void ShiftArray(int arr[],int n)
{
    int i;
    int temp=arr[n-1];
    for ( i = n; i >=0; i--)
    {
        arr[i]=arr[i-1]; 
    }
    arr[0]=temp;
    for ( i = 0; i < n; i++)
    {
        cout<<arr[i]<<"\t";
    }
    
    
}
main()
{
    int a[6]={10,20,30,40,50,60},ns=6;
    ShiftArray(a, ns);
}