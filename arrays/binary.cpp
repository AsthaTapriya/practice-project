#include<iostream>
using namespace std;
int TotalOccurence(int arr[],int target,int size)
{
    int ans=0 ,f=0,l=size-1;
    while(f<=l)
    {
        int mid= f+(l-f)/2;
        if (arr[mid]==target)
        {
            ans++;
            f=mid-1;
        }
        
        else if(arr[mid]==arr[mid-1])
        {
            l=mid-1;
        }
        else{
            f=mid+1;
        }
    }
    return ans;
}
main()
{
    int arr[10]={10,18,30,30,30,45,50,60},size=9;
    int t; cin>>t;
    int result=TotalOccurence(arr, t, size);
    cout<<"Total Occurence of "<<t<<" is "<<result;

}