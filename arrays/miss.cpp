#include<iostream>
using namespace std;
/*int MissingNumber(int a[],int n)
{
    int ans=0,s=0,e=n-1;
    while (s<=e)
    {
        int mid=s+(e-s)/2;
        if(a[mid+1]-a[mid]>1)
        {
            ans=a[mid]+1;
            break;
        }
        else if(a[mid]-a[mid-1]>1)
        {
            ans=a[mid-1]+1;
            break;
        }
    }
    return ans;
}*/
int findMissingElement(int arr[], int n) {
  int s = 0;
  int e = n-1;
  int mid = s + (e-s)/2;
  int ans = -1;

  while(s <= e) {
    int diff = arr[mid] - mid;

    if(diff == 1) {
      //right me jao
      s = mid+1;
    }
    else {
      //ans store
      ans = mid;
      //left me jao
      e = mid - 1;
    }
     mid = s + (e-s)/2;
  }
  if(ans +1 == 0)
    return n+1;
  
  return ans+1;
}
main()
{
    int arr[8]={1,2,3,4,5,6,7,9},size=8;
    int result=findMissingElement(arr, size);
    cout<<"Missing Number is "<<result;
}