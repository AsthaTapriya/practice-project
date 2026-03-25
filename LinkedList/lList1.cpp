#include<iostream>
using namespace std;

class Node{
        public:
        int data;
        Node* next;

        Node(int data){
            this->data = data;
            this->next= NULL;
        }
};

void print(Node* head){
        Node* temp = head;
        cout<<"Printing Entire List:"<<endl;
        while (temp!=NULL)
        {
            /* code */
            cout<<temp->data<<"->";
            temp=temp->next;
        }
}

//print length
int printLen(Node* head){
    Node* temp = head;
    int count=0;
     while (temp!=NULL)
        {
            /* code */
           count++;
            temp=temp->next;
        }
          cout<<"Length is: "<<count;
}

void insertAtBegin(Node* &head, int data){
    Node* newnode=new Node(data);
    newnode->next=head;
    head=newnode;
}

void insertAtTail(Node* &head, Node* &tail, int data){
    Node* newnode=new Node(data);
    tail->next=newnode;
    tail=newnode;    
}

void anyPos(Node* &head, Node* &tail, int data, int pos){
        int len= printLen(head);
        Node* newnode=new Node(data);
        if(pos<=1){
            insertAtBegin(head,data);
            return;
        }
       else if(pos==len+1){
             insertAtTail(head,tail,data);
             return;
        }
        // else{
        //     Node*prev=NULL;
        //     Node*curr=head;
        //     while(pos!=1){
        //         prev=curr;
        //         curr=curr->next;
        //         pos--;
        //     }
        //     prev->next=newnode;
        //     newnode->next=curr;
        // }
        else{
            Node* prev=head;
            while (pos>2)
            {
                /* code */
                prev=prev->next;
                pos--;
            }
            newnode->next=prev->next;
             prev->next=newnode;
        }
}

main()
{
    Node* first= new Node(10);
    Node* second= new Node(20);
    Node* third= new Node(220);
    Node* fourth= new Node(101);
     Node* fifth= new Node(2001);
    first->next=second;
    second->next=third;
    third->next=fourth;
    fourth->next=fifth;
    Node* tail = fifth;
    // cout<<"Before insertion";
    // print(first);
    // cout<<endl;
    // insertAtBegin(first,5000);
    // cout<<"After insertion ";
    // print(first);
    // cout<<endl;
    // printLen(first);
    // insertAtTail(first,tail,5);
    // print(first);
    anyPos(first,tail,500,2);
    print(first);
}