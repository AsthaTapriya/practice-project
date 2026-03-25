#include<iostream>
#include<stack>
using namespace std;
void findMidRecursion(stack<int>&st,int &midIndex, int &ans){
    if(midIndex == 1){
        // cout<<"Mid Value is: "<<st.top();
        //if you want to delete mid 
        st.pop();
        return;
    }
    midIndex--;
    int temp = st.top();
    st.pop();

    findMidRecursion(st,midIndex,ans);

    //backtracking
    st.push(temp);
    
}
int findMid(stack<int>&st){
    if(st.empty()){
        cout<<"Empty list has no mid value";
    }
    int n = st.size();
    int midIndex = 0;
    if(n & 1) midIndex = n/2+1;
    else midIndex = n/2;
    int ans = -1;
    findMidRecursion(st,midIndex,ans);
    return ans;

}
main()
{
    stack<int>st;
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    st.push(50);
    st.push(60);
    st.push(70);
    st.push(80);
    findMid(st);
    while(!st.empty()){
        cout<<st.top()<<"\t";
        st.pop();
    }
}