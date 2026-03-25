#include<iostream>
using namespace std;
class LList
{
        public:
        int data;
        LList* next;
        
        //default ctor
        // LList()
        // {
            
        //     this->next = NULL;
        // }
        //parmeter ctor
        LList(int data)
        {
            this->data=data;
            this->next=NULL;
        }
};
//printing the data
void printd(LList* head)
{
    LList* temp = head;
    while(temp != NULL)
    {
        cout<<temp->data<<"  ";
        temp = temp->next;
    }
}

//length of linked list
int lengthL(LList* head)
{
    LList* temp = head;
    int count=0;
    while (temp!=NULL)
    {
        count++;
        temp= temp->next;
    }
   return count;

}
//insertion at beginning
void insertatBegin(LList* &head , int data)
{
    //corner case check
    if(head==NULL)
    {
        LList* newnode = new LList(data);
        head= newnode;
    }
    // mistake : we have to pass head by reference not by value
    else
    {
        LList* newnode = new LList(data);
         newnode->next = head;
        head = newnode;
    }
}
//insertion at end
void insertend(LList* &head , LList* &tail, int data)
{
    if(head==NULL)
    {
        LList* newnode = new LList(data);
        head= newnode;
    }
    LList* newnode = new LList(data);
    tail->next = newnode;
   tail=newnode;
}

void insertbet(LList* &head , LList* &tail, int data , int position)
{
    int len= lengthL(head);
    if(position ==1)
    {
        insertatBegin(head , data);
        return ;
    }
    else if(position > len)
    {
        insertend(head , tail, data);
        return;
    }
    else{
        LList* newnode = new LList(data);
        LList* prev= NULL;
        LList* curr = head;
        while(position !=1)
        {
            position--;
            prev=curr;
            curr=curr->next;
        }
        newnode->next = curr;
        prev->next = newnode;
    }
}
//IMPORTANT QUESTION -> REMOVE A LOOP
void removeloop(LList* head)
{
    //check loop
    LList* fast= head;
        LList* slow = head;
        while(fast!=NULL)
        {
            fast=fast->next;
            if(fast!=NULL)
            {
                fast=fast->next;
                slow=slow->next;
            }
            if(fast==slow)
            {
                cout<<"Loop is present";
            }
            
        }
        cout<<"Loop is not present";

    //find starting point
        while(fast!=NULL)
        {
            fast=fast->next;
            if(fast!=NULL)
            {
                fast=fast->next;
                slow=slow->next;
            }
            if(fast==slow) break;
        }
        slow = head;
        while(fast!=slow)
        {
            fast=fast->next;
            slow=slow->next;
        }
        LList* starting = slow;
        LList* temp= slow;
        while (temp->next != starting)
        {
            temp=temp->next;
        }
        temp->next=NULL;    
}

main() 
{
    // LList a(10);
    //creation of nodes in dynamic way
    // LList* first= new LList(10);
    // LList* second = new LList(20);
    // LList* third = new LList(45);
    // LList* fourth = new LList(18);

    //converting nodes into linked list
    // first->next=second;
    // second->next = third;
    // third-> next = fourth;

    // LList* head =  first;
    // LList* tail = fourth;
    LList* head = NULL;
    LList* tail= NULL;
     insertatBegin(head , 7);
     insertatBegin(head , 18);
     insertatBegin(head , 45);
     insertatBegin(head , 1);
     insertatBegin(head , 11);
     tail->next= head->next->next;
    // insertend(head ,tail , 1 );
    //insertbet(head , tail , 29 , 1);
    removeloop(head);
    //lengthL(head);
    printd(head);  
}