using namespace std;
#include<iostream>
void SortColors(int arr[],int size)
{
    int Zero=0,One=0,Two=0,i,j,k;
    for ( i = 0; i <size; i++)
    {
        if(arr[i]==0)
            Zero++;
        else if(arr[i]==1)
            One++;
        else
            Two++;
    }
    for ( i = 0; i <Zero; i++)
    {
        arr[i]=0;
        cout<<arr[i]<<" ";
    }
    for ( j = i; j <One; j++)
    {
        arr[j]=1;
        cout<<arr[j]<<" ";
    }
    for ( k = j; k<size; k++)
    {
        arr[k]=2;
        cout<<arr[k]<<" ";
    }
    
}
main()
{
    int a[20]={0,1,1,0,1,2,1,2,1,0,1},size=11;
    SortColors(a, size);
}