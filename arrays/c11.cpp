#include<iostream>
using namespace std;
main()
{
    int arr[18],i,j,size;
    cout<<"Enter size of array::";
    cin>>size;
    for(i=0;i<size;i++)
    {
        cout<<"Enter "<<i+1<<" numbers::";
        cin>>arr[i];
    }
    for ( i = 0; i <= size; i+=2)
    {
            j=arr[i];
            arr[i]=arr[i+1];
            arr[i+1]=j;
    }
    cout<<"Array after interchanging odd and even elements in array.........\n";
     for(i=0;i<size;i++)
    {
        cout<<"\t"<<arr[i];
    }
}