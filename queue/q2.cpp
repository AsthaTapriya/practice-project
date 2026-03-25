#include<iostream>
#include<vector>
#include<queue>
using namespace std;
class CircularQueue{
    public:
        vector<int>arr;
        int size;
        int front;
        int rear;
    CircularQueue(int size){
        arr.resize(size);
        this->size = size;
        front = -1;
        rear = -1;
    }

    void push(int val){
        //overflow
        if((front == 0 && rear == size -1) || (rear == front-1)){
            cout<<"Overflow occurs";
            return;
        }
        //first element
        else if(front == -1 && rear == -1){
            front++;
            rear++;
            arr[rear] = val;
        }

        //circular nature
        else if(front!=0 && rear == size - 1){
            rear = 0;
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

        //circular nature
        else if(front == size -1){
            arr[front] = -1;
            front = 0;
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
        if(rear == -1){
            return 0;
        } 
        else{
            return arr[rear];
        }
        
    }

    void print(){
        cout<<"Front: "<<front<<" ";
        cout<<"Rear: "<<rear<<" "<<endl;
        for(int i = 0; i<size; i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
};

main(){
    CircularQueue q(5);
    q.print();
    q.push(10);
    q.print();

    q.push(20);
    q.print();

    q.push(30);
    q.print();

    q.push(40);
    q.print();

    q.push(50);
    q.print();

    

    q.pop();
    q.pop();
    q.print();
    // q.pop();
    // q.pop();
    // q.pop();
    
    // q.pop();

    q.push(100);
    q.print();

     q.push(200);
    q.print();

     q.push(100);
    // q.print();

    // cout<<"Size is: "<<q.getSize()<<endl;
    // cout<<"Front element is: "<<q.getFront()<<endl;
    // cout<<"Element at rear is: "<<q.getRear()<<endl;
}