#include<iostream>
#include<stack>
using namespace std;

//STL functions of stack
// main()
// {
//     stack<int>st;
    
//     //insertion 
//     st.push(18);
//     st.push(45);
//     st.push(7);
//     st.push(1);
//     st.push(10);

//     //size
//     cout<<"Size  of stack is "<<st.size()<<endl;

//     //deletion 
//     st.pop();
//     st.pop();
//     cout<<"Size  of stack is "<<st.size()<<endl;
     
//      //check empty or not
//      if (st.empty()) 
//      {
//         cout<<"list khali hai";
//      }
//      else{
//         cout<<"list khali nhi h "<<endl;
//      }

//      //check top
//      cout<<st.top();
     
// }

//implementation of stack using array

class Stack
{
    public:
    int top;
    int* arr;
    int size;

    Stack(int size)
    {
        this->size = size;
        arr = new int[size];
        this->top= -1;
    }

    void push(int data)
    {
        if(top== size-1)
        {
            cout<<"Stack is Overflow you cannot insert anything";
            return;
        }
        else
        {
            top++;
            arr[top] = data;
        }
    }

    void pop()
    {
        if(top== -1)
        {
            cout<<"Stack is underflow, you cannot delete anything";
            return;
        }
        else
        {
            top--;
        }
    }
     bool isEmpty()
     {
        if(top== -1) return true;
        else return false;
     }

     int getTop()
     {
        if(top== -1)
        {
            cout<<"Stack is underflow top is not available";
            return -1;
        }
        else{
            return arr[top];
        }
     }
      int getSize()
      {
        return top+1;
      }

      void print() //we not use this function much we just see working using this function
      {
        cout<<"Top "<<top <<endl;
        cout<<"Top Element "<<getTop()<<endl;
        cout<<"Stack: ";
        for(int i= 0 ; i<getSize(); i++)
        {
            cout<<" "<<arr[i]<<"  ";

        }
        cout<<endl;
      }

    int findMid() {
        int n = getSize();
        // int m = (n - 1) / 2;
        int m = n/2;
        return arr[m];
    }

};

main()
{
    Stack st(3);
    // st.push(18);
    // st.print();

    // st.push(45);
    // st.print();

    // st.push(7);
    // st.print();

    // st.push(1);
    // st.print();
    
    // st.push(29);
    // st.print();

    // //pop
    // st.pop();
    // st.print();
    st.push(10);
    st.push(20);
    st.push(30);
    // st.push(40);
    // st.push(50);
    // st.push(60);
    // st.push(70);

    cout<<"Mid value is: "<<st.findMid();
   cout<<"size "<<st.getSize();


}