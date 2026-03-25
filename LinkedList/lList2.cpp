#include<iostream>
using namespace std;
class Node{
    public:
        int data;
        Node* next;

        Node(int data){
                this->data=data;
                this->next=NULL;
        }

        ~Node(){
            cout<<"Destructor called for: "<<this->data<<endl;
        }
};

void print(Node* head){
        Node* temp = head;
        while (temp!=NULL)
        {
            /* code */
            cout<<temp->data<<"->";
            temp=temp->next;
        }
}

int printLen(Node* head){
    Node* temp = head;
    int count=0;
     while (temp!=NULL)
        {
            /* code */
           count++;
            temp=temp->next;
        }
          return count;
}

void deletion(Node* &head, Node* &tail, int pos){
        int length = printLen(head);
        if(head==NULL){
            cout<<"You can't delete ! Sorry";
            return;
        }

        else if (pos==1) //deleting head or first value
        {
            /* code */
            Node* temp=head;
            head=temp->next;
            temp->next=NULL;
            delete temp;
        }

        else if (pos==length) //deleting last value
        {
            /* code */
            Node* prev=head;
            while (prev->next!=tail)
            {
                prev=prev->next;
            }
            prev->next=NULL;
            delete tail;
            tail=prev;
        }
        
        else{   //delete any value 
                Node* prev=NULL;
                Node* curr = head;
                while(pos!=1){
                        prev=curr;
                        curr=curr->next;
                        pos--;
                }
                prev->next=curr->next;
                curr->next=NULL;
                delete curr;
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
    deletion(first,tail,3);
    print(first);
}