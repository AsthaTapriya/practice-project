#include<iostream>
using namespace std;
// void CountZeroOne(int a[],int size)
// {
//     int ZeroCount=0,OneCount=0,i;
//     for ( i = 0; i < 10; i++)
//     {
//         if (a[i]==0)
//         {
//             ZeroCount++;
//         }
//         else if(a[i]==1)
//         {
//             OneCount++;
//         }   
//     }
//     cout<<"Total 0's are "<<ZeroCount<<endl;
//     cout<<"Total 1's are "<<OneCount<<endl;
    

// }
// main()
// {
//     int arr[10]={0,1,0,1,1,0,1,0,0,0},size=5;
//     CountZeroOne(arr , size);

// }
void count01(int a[] , int size)
{
    int hash[3] = {0};
    for(int i = 0 ; i<size ; i++)
    {
        hash[a[i]]++;
    }
    int q = 2;
    while(q--)
    {
        int num;
        cin>>num;
        cout<<"Total count is ::"<<hash[num]<<endl;
    }
}
main()
{
    int arr[9] = {0 , 1 , 0 , 1 , 1 , 0 , 0 , 0 , 1};
    int size = 9;
    count01(arr , size);
}