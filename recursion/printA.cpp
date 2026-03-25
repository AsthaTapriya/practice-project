#include<iostream>
using namespace std;
void printArray(int arr[],int n)
{
    int j=0,doub=0;
    if(j>=n) return;
    else{
        doub=2*arr[j];
        cout<<doub<<"\t";
        printArray(arr+1,n-1);
    }
}
main()
{
    int a[6]={10,16,12,5,8,9},size=6;
     printArray(a,size);
    
}