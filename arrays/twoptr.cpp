#include<iostream>
#include<vector>
using namespace std;
bool checkSum(vector<int>v, int i , int j, int tsum)
{
    while(i<j)
    {
        if(v[i]+v[j] == tsum)
            return true;
        else if(v[i]+v[j]<tsum)
            i++;
        else
            j--;
    }
    return false;
}

main()
{
    vector<int>v;
    v.push_back(1);
    v.push_back(3);
    v.push_back(4);
    v.push_back(5);
    v.push_back(7);
    v.push_back(10);
    int tsum = 45;
    int i = 0;
    int j = v.size()-1;
    bool ans = checkSum(v , i , j , tsum); 
    if(ans)
    {
        cout<<"Target "<<tsum<<" is found ";
    }
    else
    {
         cout<<"Target "<<tsum<<" is not found ";
    }

}