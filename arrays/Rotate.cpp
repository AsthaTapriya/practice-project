#include<iostream>
using namespace std;
#include<vector>
void RotateArray(vector<int>&v,int k)
{
    int n=v.size();
    int i=0,s;
    vector<int>ans(n);
   for(i=0;i<n;i++)
    {
         s=(i+k)%n;
        ans[s]=v[i];
    }
    v[i]=s;
    for ( i = 0; i < n; i++)
    {
        cout<<ans[i]<<" ";
    }
    
}
main()
{
    vector<int>v;
    int k,n;
    cin>>n;
    cout<<"Enter target::";
    cin>>k;
    for(int i=0 ;i<n;i++)
    {
        int d; cin>>d;
        v.push_back(d);
    }
    RotateArray(v,k);
}