#include<iostream>
#include<stack>
using namespace std;
#include<vector>

vector<int>Nextsmall(int *arr , int size , vector<int>&ans)
{
    //create a stack
    stack<int>st;
    st.push(-1);

    for(int i = size ; i>=0 ; i--)
    {
        int curr = arr[i];

        while(st.top() >=curr)
        {
            st.pop();
        }
        ans[i] = st.top();
        st.push(curr);
    }
    return ans;
}

vector<int>prevsmall(int *arr , int size , vector<int>&ans)
{
    //create a stack
    stack<int>st;
    st.push(-1);

    for(int i = 0 ; i< size ; i++)
    {
        int curr = arr[i];

        while(st.top() >=curr)
        {
            st.pop();
        }
        ans[i] = st.top();
        st.push(curr);
    }
    return ans;
}

main()
{
    int arr[5] =  {8, 4, 6, 2, 3};
    int size = 5;
    vector<int>ans(size);
    ans = Nextsmall(arr , size , ans);
    cout<<"Next Smaller Element::"<<endl;
    for(auto i : ans)
    {
        cout<<i<<" ";
    }
    cout<<endl;

    vector<int>ans1(size);
    ans1= prevsmall(arr , size , ans1);
    cout<<"Previous Smaller Element ";
    for(auto i : ans1)
    {
        cout<<i<<" ";
    }
    cout<<endl;


}