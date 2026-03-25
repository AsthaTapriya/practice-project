#include<iostream>
#include<set>
#include<map>
using namespace std;
main()
{
    cout<<"Set values are :"<<endl;
    set<int>st = {45 , 18 , 93 , 29 , 45 , 4};
    for(auto i : st)
    {
        cout<<" "<<i<<" "<<endl;
    }
    //map example to check difference between map and set
    cout<<"Map Example "<<endl;
    int arr[8] = {18 , 45 , 93 , 29 , 18 , 45 , 45};
    map<int , int>mpp;
    for(int i = 0 ; i<8 ; i++)
    {
        mpp[arr[i]]++;
    }
    cout<<"Key Values "<<endl;
    for(auto it : mpp)
    {
        cout<<it.first<<"  :  "<<it.second<<endl;
    }

}