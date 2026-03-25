#include<iostream>
#include<stack>
using namespace std;

void insertElementInSortStack(stack<int>&st, int val){
    if(st.empty() || st.top() < val){
        st.push(val);
        return;
    }
    int temp = st.top();
    st.pop();

    insertElementInSortStack(st,val);
    
    //backtracking
    st.push(temp);
}

void sortStack(stack<int>&st){
    if(st.empty()){
        return;
    }

    int temp = st.top();
    st.pop();

    sortStack(st);

    insertElementInSortStack(st,temp);
}

main(){
    stack<int>st;
    st.push(10);
    st.push(20);
    st.push(15);
    st.push(2);
    st.push(18);

    sortStack(st);
     while(!st.empty())
    {
        cout<<st.top()<<" ";
        st.pop();
    }
}