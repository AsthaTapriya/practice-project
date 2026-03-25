#include<iostream>
using namespace std;
void printArray(int arr[] , int size , int i)
{
        if(i == size)
        {
            return;
        }
        cout<<arr[i]<<"\t";
        printArray(arr , size , i+1);
}

main()
{
        int arr[7] = {45 , 18 , 1, 2 , 3, 4, 7};
        int size = 7;
        printArray(arr , size , 0);
}