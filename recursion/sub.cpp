#include<iostream>
#include<vector>
using namespace std;
void subseq(vector<int> v,int size,int j)
{
    
    int i=0;
    if(j-i>0)
    int out;
    if (i>j)
    {
        cout<<out;
        return;
    }
    int ans=v[i];
    v.push_back(ans);
    subseq(v,size,j+1);
}
main()
{
    vector<int>vect;
    int size=vect.size();
    int j=1;
    vect.push_back(1);
     vect.push_back(2);
      vect.push_back(3);
       vect.push_back(4);
        vect.push_back(5);
    subseq(vect,size,j);
}