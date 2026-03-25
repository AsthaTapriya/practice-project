#include<iostream>
using namespace std;
void pairelement(int arr[],int size)
{
    int i,j,k;
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            for(k=0;k<3;k++)
            {
                cout<<arr[i]<<" "<<arr[j]<<" "<<arr[k]<<endl;;
            }
        }
    }
}
main()
{
    int a[3]={10,20,30},size=3;
    pairelement(a, size);
}