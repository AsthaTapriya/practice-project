#include<iostream>
#include<queue>
using namespace std;
class Cqueue
{
     public:
        int* arr;
        int size;
        int front;
        int rear;
    
    Cqueue(int size)
    {
        arr = new int[size];
        this->size = size;
        this->front = -1;
        this->rear = -1;
    }
    void push(int val)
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

    void pop()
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
    Cqueue cq(5);
    cq.push(10);
    cq.print();

    cq.push(20);
    cq.print();

    cq.push(30);
    cq.print();

    cq.push(40);
    cq.print();

    cq.push(50);
    cq.print();

    // cq.push(100);
    // cq.print();

    cq.pop();
    cq.print();

    cq.pop();
    cq.print();
    cq.pop();
    cq.print();
    cq.pop();
    cq.print();
    // cq.pop();
    // cq.print();

    // cq.pop();
    // cq.print();
    cq.push(100);
    cq.print();

    cq.push(200);
    cq.print();

    cq.push(300);
    cq.print();

    cq.push(400);
    cq.print();
    cq.push(500);
    cq.print();

    // cq.push(404);
    // cq.print();

}