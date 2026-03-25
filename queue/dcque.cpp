#include<iostream>
#include<queue>
#include<deque>

using namespace std;
class DoubleCircular
{
    public:
        int* arr;
        int size;
        int front;
        int rear;
    
    DoubleCircular(int size)
    {
        arr = new int[size];
        this->size = size;
        this->front = -1;
        this->rear = -1;
    }
    void push_back(int val) //normal wala push queue h
    {
        if((front == 0 && rear == size-1) || (rear == front -1)) //important condition
        {
            cout<<"OVERFLOWWWW  "<<endl;
            return;
        }
        else if(front == -1 && rear == -1) //when queue size=1
        {
            front++;
            rear++;
            arr[rear] = val;
        }
        else if(rear == size-1 && front!=0)
        {
            rear = 0;
            arr[rear] = val;
        }
        else
        {
            rear++;
            arr[rear] = val;
        }
    }
    void pop_back() //we can pop from back also
    {
        
        if(front == -1 && rear == -1)
        {
            cout<<"UNDERFLOWW ";
            return;
        }
        else if(front == rear) //it happens when front and rear is 1
        {
            arr[front] = -1 ;
            front = -1 ;
            rear = -1;
        }
        else if (rear == 0)
        {
           arr[rear] = -1;
           rear = size-1;
        }
        else
        {
            arr[rear] = -1;
            rear--;
        }
    }
    void push_front(int val) //we can push from front also
    {
        if((front == 0 && rear == size-1) || (rear == front -1)) //important condition
        {
            cout<<"OVERFLOWWWW  "<<endl;
            return;
        }
        else if(front == -1 && rear == -1) //when queue size=1
        {
            front++;
            rear++;
            arr[rear] = val;
        }
        else if(front == 0 && rear!=size-1)
        {
            front = size-1;
            arr[front] = val;
        }
        else
        {  
            rear++;
            arr[rear] = val;
        }
    } 
    void pop_front() //normal wala pop queue h
    {
        if(front == -1 && rear == -1)
        {
            cout<<"UNDERFLOWW ";
            return;
        }
        // else if(front == rear) //it happens when front and rear is 1
        // {
        //     arr[front] = -1 ;
        //     front = -1 ;
        //     rear = -1;
        // }
        else if(front == size-1)
        {
            arr[front] = -1;
            front = 0;
        }
        else
        {
            arr[front] = -1;
            front++;
            
        }
    }
    void print()
    {
        cout<<"Printing Queue "<<"   ";
        for(int i = 0 ; i<size ; i++)
        {
            cout<<arr[i]<<"  ";
        }
        cout<<endl;
    }
};

main()
{
    DoubleCircular dq(5);
    dq.push_front(45);
    dq.print();
    dq.push_back(18);
    dq.print();

    dq.push_front(93);
    dq.print();

    
    dq.push_front(1);
    dq.print();
    
    dq.push_back(12);
    dq.print();
    dq.pop_back();
    dq.print();
    dq.pop_front();
    dq.print();
    dq.pop_front();
    dq.print();

    //when it comes to deleting an element in double ended queue
    //the element which we push from back has been pop only by back
    //we can't delete it using pop_front();
    //if push_back() used then -> pop_back() used

    //when it comes to deleting an element in double ended queue
    //the element which we push from front has been pop only by front
    //we can't delete it using pop_back();
    //if push_front() used then -> pop_front() used 
   
}