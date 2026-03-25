#include<iostream>
using namespace std;

class DoubleLL
{
    public:
        int data;
        DoubleLL* previous;
        DoubleLL* next;
    DoubleLL()
    {
        this->previous=NULL;
        this->next=NULL;
    }
    DoubleLL(int data)
    {
        this->data= data;
        this->previous=NULL;
        this->next=NULL;
    }
};
//printing the data
void printd(DoubleLL* head)
{
    DoubleLL* temp = head;
    while(temp != NULL)
    {
        cout<<temp->data<<"  ";
        temp = temp->next;
    }
}

//length of linked list
int lengthL(DoubleLL* head)
{
    DoubleLL* temp = head;
    int count=0;
    while (temp!=NULL)
    {
        count++;
        temp= temp->next;
    }
   return count;
}
void insertathead(DoubleLL* &head , DoubleLL* &tail , int data)
{
    if(head==NULL)
    {
        DoubleLL* temp = new DoubleLL(data);
        head= temp;
        tail= temp;
    }
    else
    {
        DoubleLL* temp = new DoubleLL(data);
        head->previous= temp;
        temp->next=head;
        head = temp;
    }
}

void insertattail(DoubleLL* &head , DoubleLL* &tail , int data)
{
    if(head==NULL)
    {
        DoubleLL* temp = new DoubleLL(data);
        head= temp;
        tail= temp;
    }
    else
    {
         DoubleLL* temp = new DoubleLL(data);
         temp->previous=tail;
         tail->next = temp;
         tail= temp;
    } 
}
void insertatpos(DoubleLL* &head , DoubleLL* &tail , int data, int pos)
{
    int len= lengthL(head);
    if(pos==1)
    {
        insertathead(head , tail ,data);
        return;
    }
    else if(pos==len)
    {
        insertattail(head, tail , data);
        return;

    }
    else
    {
        DoubleLL* temp = new DoubleLL(data);
        DoubleLL* prevnode= NULL;
        DoubleLL* currnode = head;
        while(pos!=1)
        {
            pos--;
            prevnode=currnode;
            currnode=currnode->next;
        }
        prevnode->next = temp;
        temp->previous= prevnode;
         temp->next = currnode;
        currnode->previous= temp;
        
    }

}


//deletion in doubly ll
void deletionindoubleLL(DoubleLL* &head , DoubleLL* &tail , int pos)
{
    int len=lengthL(head);
    if (head==tail)
    {
        DoubleLL* temp = head;
        delete temp;
        head= NULL;
        tail= NULL;
        return;
    }
    else if(head == NULL)
    {
        cout<<"not possible";
        return;
    }
    else if(pos==1)
    {
        DoubleLL* temp = head;
        head=head->next;
        temp->next=NULL;
        head->previous=NULL;
        delete temp;

    }
    else if(pos== len)
    {
        DoubleLL* temp = tail->previous;
        temp->next=NULL;
        tail->previous=NULL;
        delete tail;
        tail = temp;
    }
    else
    {
     DoubleLL* prevnode =NULL;
     DoubleLL* currnode  = head;
     while(pos!=1)
     {
        pos--;
        prevnode=currnode;
        currnode=currnode->next;
     }   
     DoubleLL* nextnode= currnode->next;

     prevnode->next = nextnode;
     currnode->next=NULL;
     currnode->previous=NULL;
     nextnode->previous= prevnode;
     delete currnode;
    }
    
    
}

main()
{
    // DoubleLL* first= new DoubleLL(10);
    // DoubleLL* second= new DoubleLL(20);
    // DoubleLL* third= new DoubleLL(30);
    // DoubleLL* fourth= new DoubleLL(40);
    // DoubleLL* fifth= new DoubleLL(50);

    // first->next=second;
    // second->next = third;
    // third-> next = fourth;
    // fourth->next = fifth;
     DoubleLL* head = NULL;
     DoubleLL* tail = NULL;
    insertathead(head , tail , 10);
    insertathead(head , tail , 20);
    insertathead(head , tail , 30);
    insertathead(head , tail , 45);
    insertathead(head , tail , 18);
    // insertattail(head , tail , 34);
    // insertatpos(head , tail , 29 , 3);

    deletionindoubleLL(head , tail , 3);
    printd(head);


}
