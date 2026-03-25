#include<iostream>
using namespace std;
class addOne
{
        public:
        int data;
        addOne* next;
        
        //default ctor
        // LList()
        // {
            
        //     this->next = NULL;
        // }
        //parmeter ctor
        addOne(int data)
        {
            this->data=data;
            this->next=NULL;
        }
};

void insertatBegin(addOne* &head , int data)
{
    //corner case check
    if(head==NULL)
    {
        addOne* newnode = new addOne(data);
        head= newnode;
    }
    // mistake : we had to pass head by reference not by value
    else
    {
        addOne* newnode = new addOne(data);
         newnode->next = head;
        head = newnode;
    }
}
 addOne* reverseList(addOne* head) {
      addOne* prev = NULL;
      addOne* curr = head;

      while(curr!=NULL)
      {
        addOne* next = curr->next;
        curr->next = prev;
        prev=curr;
        curr = next;
      }  
      return prev;
}

void printd(addOne* head)
{
    addOne* temp = head;
    while(temp != NULL)
    {
        cout<<temp->data<<"  ";
        temp = temp->next;
    }
}
void plusone(addOne* &head)
{
    //reverse 
    head = reverseList(head);

    //add one
    int carry=1;
    addOne* temp = head;
    while(temp->next!=NULL)
    {
        int total= temp->data+carry;
        int digit = total%10;
        carry = total/10;

        temp->data= digit;
        temp= temp->next;

        if (carry==0)
        {
            break;
        }
    }

    if(carry!=0)
    {
         int total= temp->data+carry;
        int digit = total%10;
        carry = total/10;

        temp->data= digit;

        if(carry!=0)
        {
            addOne* node= new addOne(carry);
            temp->next = node;
        }
    }
    // reverse

    head= reverseList(head);    
}

main()
{
    addOne* head = NULL;
    addOne* tail= NULL;

    insertatBegin(head , 1);
    insertatBegin(head , 9);
    insertatBegin(head , 1);

   // insertatBegin(head , 5);
   cout<<"Before Additon  "<<endl;
    printd(head);
    plusone(head);
    cout<<endl<<"After adding one "<<endl;
    printd(head);    
}
