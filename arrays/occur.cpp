#include<iostream>
#include<string>
#include<algorithm>
#include<vector>
using namespace std;
int missingElwiDup(vector<int>a, int i,int j,int size)
{
    for(i=0;i<a.size();i++)
    {
        for(j=1;j<a.size();j++)
        {
            if(a[j]-a[i]>1)
            {
                a[i]+1;
            }
        }
    }
}
main()
{
       vector<int>a({1,2,-3,4,-5,6});
       int i=0,j=1;
       cout<<"Array after modification ";
       sort(a.begin(),a.end());
       for(i=0;i<a.size();i++)
       {
            cout<<a[i];
       }
}