#include<iostream>
using namespace std;
int bs(int arr[],int target,int f,int l)
{
    int mid;
    if(f<=l)
    {
       mid=f+(l-f)/2;
        if (arr[mid]==target)
        {
             return mid;
        }
        else if (arr[mid]>target)
        {
            return bs(arr,target,f,mid-1);
        }
        else{
            return bs(arr,target,mid+1,l);
        }
    }
    return -1;
}
main()
{
    int a[5]={10,20,30,40,50},n=5,target;
    cin>>target;
    int f=0,e=n-1;
    int res=bs(a,target,f,e);
    if(res==-1)
    {
        cout<<"NUmber not found ";
    }
    else{
        cout<<"Element is present at index "<<res;
    }
}