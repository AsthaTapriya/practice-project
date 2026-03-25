#include<iostream>
using namespace std;
void ReverseArray(int arr[], int size)
{
    int i,j=size-1,temp;
    for(i=0;i<size/2;i++)
    {
        temp=arr[i];
        arr[i]=arr[j];
        arr[j]=temp;
        j--;
    }
    cout<<"Reversed array is ";
    for(int i=0;i<size;i++)
    {
        cout<<arr[i]<<"\t";
    }
}
main()
{
    int a[10],size;
    cin>>size;
    for(int i=0;i<size;i++)
    {
        cout<<"Enter "<<i<<" values::";
        cin>>a[i];
    } 
    ReverseArray(a, size);
}