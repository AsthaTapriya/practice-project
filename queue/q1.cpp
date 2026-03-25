#include<iostream>
#include<vector>
#include<queue>
using namespace std;
class MyQueue{
    public:
        vector<int>arr;
        int size;
        int front;
        int rear;

    MyQueue(int size){
        arr.resize(size);
        this->size = size;
        front = -1;
        rear = -1;
    }

    void push(int val){
        //overflow
        if(rear == size -1){
            cout<<"Overflow occurs"<<endl;
            return;
        }
        //first element
        else if(front == -1 && rear == -1){
            rear++;
            front++;
            arr[rear] = val;
        }
        //any place other that
        else{
            rear++;
            arr[rear] = val;
        }
    }

    void pop(){
        //underflow
        if(front == -1 && rear == -1){
            cout<<"Underflow occurs"<<endl;
            return;
        }
        else if(front == rear){
            arr[front] = -1;
            front = -1;
            rear = -1;
        }
        else{
            arr[front] = -1;
            front++;
        }
    }

    int getSize(){
        if(front == -1 && rear == -1){
            return 0;
        }
        else{
            return rear-front+1;
        }
    }

    bool isEmpty(){
        if(front == -1 && rear == -1){
           return true;
        }
        else{
            return false;
        }
    }

    int getFront(){
        if(front == -1){
            return 0;
        }
        else{
            return arr[front];
        }
    }

    int getRear(){    
        return arr[rear];
    }

    void print(){
        cout<<"Printing Queue"<<endl;
        for(int i = 0; i<size; i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
};

main(){
    MyQueue q(5);
    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.push(50);
    q.print();

    q.pop();
    q.pop();
    q.pop();
    q.pop();
    // q.pop();
    q.push(15);
    q.push(12);
     q.print();

    
    // q.pop();
    // q.print();

    cout<<"Size is: "<<q.getSize()<<endl;
    // cout<<"Front element is: "<<q.getFront()<<endl;
    // cout<<"Element at rear is: "<<q.getRear()<<endl;
}