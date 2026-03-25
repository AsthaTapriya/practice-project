#include<iostream> 
#include<stack>
using namespace std;

void solve(stack<int> &st , int pos , int &ans)
{
    if(pos==1) 
    {
        ans = st.top();
        return;
    }
    //1 case sambhal lena h humko
    pos--;
    int temp = st.top();
    st.pop();

    //recursion
    solve(st , pos , ans);

    //backtracking
    st.push(temp);
}

int getMid(stack<int> &st)
{
    int size = st.size();
    if (st.empty()) 
    {
        cout<<"no middle element";
        return -1;
    }
    else
    {
        int pos = 0;
        //if odd size stack
        if(size & 1)
        {
            pos = size/2 + 1;
        }

        //if even size stack
        else
        {
            pos = size/2;
        }

        int ans = -1;
        solve(st , pos , ans);
        return ans;
    }
}

void InsertatBottom(stack<int> &st , int element)
{
    if(st.empty())
    {
        st.push(element);
        return ; 
    }
    int temp = st.top();
    st.pop();

    InsertatBottom(st , element);

    st.push(temp);
}

void reverse(stack<int>&st)
{
    if(st.empty()) return;
     
     int temp = st.top();
    st.pop();

    reverse(st);

    InsertatBottom(st ,temp);
}

void InsertatSort(stack<int>st , int element)
{
    if(st.empty() || element > st.top())  
    {
        st.push(element);
        return;
    }
    int temp = st.top();
    st.pop();

    InsertatSort(st , element);
    st.push(temp);
    
}

void sorts(stack<int> &st)
{
    if(st.empty()) return;
     int temp = st.top();
    st.pop();

    sorts(st);
    InsertatSort( st ,temp);
}

main()
{
    stack<int> st;
    st.push(9);
    st.push(3);
    st.push(10);
    st.push(50);
    st.push(45); 
    st.push(29);

        // int element = 45;
        // InsertatBottom(st , element);
        //reverse(st);
        InsertatSort(st , 25);

        //sorts(st);
        while(!st.empty())
        {
            cout<<st.top()<<" ";
            st.pop();
        }
       //int mid = getMid(st);
       //cout<<"Mid element "<<mid;
}