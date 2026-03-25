#include<iostream>
#include<queue>
#include<stack>
#include<deque>
using namespace std;
//using stack to implement queue
void reverse(queue<int>&q)
{
    stack<int>st;
    //pushing elements from quuee to stack
    while (!q.empty())
    {
        int frontE = q.front(); q.pop();
        st.push(frontE);
    }
    //pushing elements from stack to queue for reverse
    while (!st.empty())
    {
        int el = st.top(); st.pop();
        q.push(el);
    }
}

void reverseKelement(queue<int>&q , int k)
{
    stack<int>st;
    int n = q.size();
    //iterate for first k elements
    for(int i = 0 ; i < k ; i++)
    {
        int ele = q.front(); q.pop();
        st.push(ele);
    }

    //push into queue now
    while (!st.empty())
    {
        int elem = st.top(); st.pop();
        q.push(elem);
    }
    //pop and push(n-k)elemnet
    for(int i = 0 ; i<(n-k); i++)
    {
        int temp= q.front(); q.pop();
        q.push(temp);
    }   
}

void interleave(queue<int>&first)
{
    int size = first.size();
    //we use queue for storing another half of queue instead of stack
    queue<int>second;
    //storing first half
    for (int  i = 0; i < size/2; i++)
    {
        int elem = first.front(); first.pop();
        second.push(elem);
    }
    //joining both halves
    for(int i = 0 ; i <size/2 ; i++)
    {
        int temp = second.front(); second.pop();
        first.push(temp);
        temp = first.front() ; first.pop();
        first.push(temp);
    }
}

//it is a question based on the concept of sliding window
void windowFirstNegative(int* arr , int n , int k)
{
    //create dequeue
    deque<int>dq;
    //s1-> process first window
    for(int i = 0 ; i< k ; i++)
    {
        int elem = arr[i];
        if(elem < 0)
        {
            dq.push_back(i);
        }
    }
    //s2-> process remaining windows
        //we start iterating loop with k
        for(int i = k ; i<n ; i++)
        {
            //check dequeue is empty or not
            if(dq.empty()) 
            {
                cout<<" 0 "<<" ";
            }
            else
            {
                cout<<arr[dq.front()]<<" ";
            }
             //s1-> removal of old element
            if(i- dq.front() >=k)
            {
                dq.pop_front();
            }
             //s2-> addition of new element
            if(arr[i]< 0)
            {
                dq.push_back(i);
            }
        }
        //last window ko alag se process karo
         if(dq.empty()) 
         {
            cout<<" 0 "<<endl;
        }
        else
        {
            cout<<arr[dq.front()]<<" ";
        }
}
main()
{
    // queue<int>q;
    // q.push(10);
    // q.push(20);
    // q.push(30);
    // q.push(40);
    // q.push(50);
    // q.push(60);
    //  q.push(70);
    //  q.push(80);
    // reverse(q);
    // reverseKelement(q , 4);
    //interleave(q);
    cout<<"Printing Reverse Queue : "<<endl;
    // while (!q.empty())
    // {
    //     int el = q.front();
    //     q.pop();
    //     cout<<el<<" ";
    // }
    int arr[7]= {2 , -5 , 4 , -1 , -2 , 0 , 5};
    int n = 7;
    int k = 3;
    windowFirstNegative(arr , n , k);
}