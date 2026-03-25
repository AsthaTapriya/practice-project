#include<iostream>
using namespace std;
main()
{
    int arr[10],i,max=0;
    for ( i = 0; i < 10; i++)
    {
        cout<<"Enter "<<i+1<<" numbers in array--- ";
        cin>>arr[i];
    }
    for ( i = 0; i < 10; i++)
    {
        cout<<"\t"<<arr[i]<<"\n";
    }
    for ( i = 0; i < 10; i++)
    {
       if(arr[i]>max)
       {
        max=arr[i];
       }
    }
    cout<<"Maximum nos. are "<<max;
}