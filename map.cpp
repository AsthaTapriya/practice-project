#include<iostream>
using namespace std;
main()
{ 
    int n; //size of array
    cin>>n;
    int arr[n];
    for(int i = 0 ; i<n ; i++)
    {
        cin>>arr[i]; // input in size of array
    }

    //precomputation
    int hash[13] = {0};
    for(int i = 0 ; i<n ; i++)
    {
        hash[arr[i]]+= 1; //it stores the frequency of each number in array
    }

    // int operations;
    // cout<<"Enter the number of times you want to perform the operation :"; // number of queries to fire like kitni baar aap ek code ko run kroge
    // cin>>operations;
    // while(operations--)
    // {
        int num;
        cin>>num; // number you want to check hash value
        cout<<hash[num]<<endl;
    //}
}