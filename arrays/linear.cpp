#include<iostream>
using namespace std;
void LinearSearch(int arr[], int size,int target)
{
    int i,found=0;
     for ( i = 0; i < 5; i++)
    {
        if (arr[i]==target)
        {
            found=1;
            cout<<"Target "<<target<<" found at "<<i<<" position";
            break;
        }
    }
    if(found==0)
    {
        cout<<"Target not found ";
    }
}
main()
{
    int a[5]={18,45,17,7,29},target,size=5;
    cin>>target;
    LinearSearch(a ,size,target);
   
}