#include<iostream>
#include<stack>
using namespace std;

void insertElementInSortStack(stack<int>&st, int val){
    if(st.top() < val || st.empty()){
        st.push(val);
        return;
    }
    int temp = st.top();
    st.pop();

    insertElementInSortStack(st,val);
    
    //backtracking
    st.push(temp);
}

main(){
    stack<int>st;
    st.push(10);
    st.push(20);
    st.push(15);
    st.push(2);
    st.push(18);

    //  st.push(10);
    // st.push(20);
    // st.push(35);
    // st.push(82);
    // st.push(98);
    int val = 35;
    insertElementInSortStack(st,val);
    while (!st.empty())
    {
        /* code */
        cout<<st.top()<<"\t";
        st.pop();
    }
}