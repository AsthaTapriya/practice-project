#include<iostream> 
#include<stack>
using namespace std;
// class Stack
// {
//     public:
//         int *arr;
//         int size;
//         int top1;
//         int top2;

//     Stack(int size)
//     {
//         this->size= size;   
//         arr = new int[size];
//         this->top1=-1;
//         this->top2 = size;
//     }

//     void push1(int data)
//     {
//         if(abs(top2 - top1) == 1)
//         {
//             cout<<"OVERFLOW!!!!!!!!!!! OVERFLOW!!!!!!!!!!!!! ";
//             cout<<endl;
//         }
//         else
//         {
//             top1++;
//             arr[top1] = data;
//         }
//     }
//      void pop1()
//      {
//         if(top1 == -1) 
//         {
//             cout<<"UNDERFLOW!!!!!!!!!!!  UNDERFLOW!!!!!!!!!!!! ";
//             return;
//         }
//         else
//         {
//             arr[top1] = 0;
//             top1--;

//         }
//      }
//      void push2(int data)
//      {
//          if(abs(top2 - top1 )== 1)
//         {
//             cout<<"OVERFLOW!!!!!!!!!!! OVERFLOW!!!!!!!!!!!!! ";
//             cout<<endl;
//             return;
//         }
//         else
//         {
//             top2--;
//             arr[top2] = data;
//         }
//      }
//      void pop2()
//      {
//          if(top2 == size) 
//         {
//             cout<<"UNDERFLOW!!!!!!!!!!!  UNDERFLOW!!!!!!!!!!!! ";
//         }

//         else
//         {
//             arr[top2] = 0;
//             top2++;
//         }
//      }
//      void print()
//      {
//         cout<<endl;
//         cout<<"Top1  "<<top1<<endl;
//         cout<<"Top2 "<<top2<<endl;
//         for(int i = 0 ; i<size ; i++)
//         {
//             cout<<arr[i]<<" ";
//         }
//         cout<<endl;
//      }
//      int getTop1()
//     {
//         return arr[top1];
//     }
//     int getTop2()
//     {
//         return arr[top1];
//     }
// };
    bool check(string s)
    {
        stack<char> st;
        for(int i = 0 ; i<s.size() ; i++)
        {
            char ch = s[i];
            
            if(ch == '(' || ch == '+' || ch =='-' || ch == '*' || ch=='/')
            {
                st.push(ch);
            }
            
            else if(ch== ')')
            {
                int count = 0;
                while(!st.empty() && st.top()!='(')
                {
                    char temp = st.top();
                    if(temp == '*' || temp == '+' || ch=='-' || ch=='/')
                    {
                        count++;
                    }
                    st.pop();
                }
                st.pop();
                if(count == 0) return true;
                
            }
        }
        return false;
        
    }
main()
{
    // Stack st(6);
    // st.print();
    // st.push1(10);
    // st.print();
    // st.push1(20);
    // st.print();
    // st.push1(30);
    // st.print();
    // st.push1(10);
    // st.print();
    // st.push2(60);
    // st.print();
    // st.push1(50);
    // st.print();
    // st.push1(110);
    // st.print();
    string s = "(((a+b)*(a+b)))";
     int ans = check(s);
        if(ans==1)
        {
            cout<<"REDUNDANT BRACKETS ARE PRESENT ";
        }
        else
        {
             cout<<"REDUNDANT BRACKETS ARE NOT PRESENT ";
        }
}