#include<iostream>
using namespace std;
#include<vector>
void SortNumbers(vector<int>v)
{
    int i=0,j=0;
    int n=v.size();
    for(i=0;i<n;i++)
    {
        if(v[i]<0)
        {
            swap(v[j],v[i]);
            j++;
        }   
        
    }

    for(i=0;i<n;i++)
    {
        cout<<v[i]<<"  ";
    }
}
main()
{
    vector<int>v;
    v.push_back(23);
    v.push_back(-7);
    v.push_back(12);
    v.push_back(-10);
    v.push_back(-11);
    v.push_back(40);
    v.push_back(60);
    SortNumbers(v);
}