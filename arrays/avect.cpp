#include<iostream>
using namespace std;
#include<vector>
void Print(vector<char> v)
{
    int size=v.size(),i;
    for ( i = 0; i < v.size(); i++)
    {
        cout<<v[i]<<" ";
    }
    
}
main()
{
    vector<char>v;
    v.push_back('a');
    v.push_back('b');
    v.push_back('c');
    v.push_back('d');
    v.push_back('e');
    v.push_back('f');
    v.push_back('g');
    cout<<"Front Element is "<<v[0]<<endl <<"End Element "<<v[v.size()-1]<<endl;
    Print(v);
    

}