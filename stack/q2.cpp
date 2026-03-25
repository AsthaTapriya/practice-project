#include<iostream>
#include<stack>
using namespace std;
void insertAtBottom(stack<int>&st, int element){
    if(st.empty()){
        st.push(element);
        return;
    }
    //1 case solve krna h
    int temp = st.top();
    st.pop();
    
    //recursion
    insertAtBottom(st,element);

    //backtrackking
    st.push(temp);
}

void reverseStack(stack<int>&st){
    if(st.empty()) return;
    int temp = st.top();
    st.pop();

    reverseStack(st);

    // st.push(temp);
    insertAtBottom(st, temp);
}
main(){
    stack<int>st;
    st.push(10);
    st.push(20);
    st.push(30);
    // int element = 4518;
    // insertAtBottom(st,element);
    reverseStack(st);
    while(!st.empty()){
        cout<<"Element "<<st.top()<<"\t";
        st.pop();
    }
}