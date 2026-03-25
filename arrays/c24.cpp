#include<iostream>
using namespace std;
main()
{
    int arr[10]={18,45,17,7,93,10,1,11,16,5};
    int i,j,temp,large;
    cout<<"Enter nth largest element u want to find ";
    cin>>large;
    for ( i = 0; i <10 ; i++)
    {
        for ( j = i+1; j<10; j++)
        {
            if(arr[i]<arr[j])
            {
                temp=arr[i];
                arr[i]=arr[j];
                arr[j]=temp;
            }
        } 
    }
    for ( i = 0; i <10; i++)
    {
        if(arr[0]<arr[i+1])
        {
            break;
        }
    }
    cout<<arr[i];
}