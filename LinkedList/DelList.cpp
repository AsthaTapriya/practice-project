//DelList
#include<iostream>
using namespace std;
class DelList
{
    public:
    int data; 
    DelList* next;
    
    DelList()
    {
        this->next = NULL;
    }
    DelList(int data)
    {
        this->data=data;
        this->next= NULL;
    }
    ~DelList() {
          cout << "Destructor called for: " << this->data << endl;
        }
};
//printing the data
void printd(DelList* head)
{
    DelList* temp = head;
    while(temp != NULL)
    {
        cout<<temp->data<<"  ";
        temp = temp->next;
    }
}

//length of linked list
int lengthL(DelList* head)
{
    DelList* temp = head;
    int count=0;
    while (temp!=NULL)
    {
        count++;
        temp= temp->next;
    }
   return count;
}
//deletion at all position in one code
void deletion(DelList* &head , DelList* &tail , int pos)
{
    int len = lengthL(head);
    if(head==tail)
    {
        DelList* temp = head;
        delete temp;
        head = NULL;
        tail = NULL;
        return;
    }
    if(head == NULL) 
    {
        cout << "Cannot delete, coz LL is empty" << endl;
        return;
    }
    else
    {
        if(pos==1)//deletion at begin
        {
            DelList* temp = head;
            head= head->next;
            temp->next= NULL;
            //ab yee isolate ho chukka h isse delete krdo
            delete temp;   
        }
        else if(pos==len) //deletion at tail
        {
            DelList* prev= head;
            while (prev->next!=NULL)
            {
                prev=prev->next;
            }
            prev->next= NULL;
            //isolated tail now
            delete tail; 
            tail=prev;  
        }
        else
        {
            DelList* prev = NULL;
            DelList* curr = head;
            while (pos!=1)
            {
                pos--;
                prev=curr;
                curr= curr->next;
            }
            prev->next = curr->next;
            curr->next=NULL;
            delete curr; 
        }
    }
    
}

main()
{
    DelList* first = new DelList(20);
    DelList* second = new DelList(30);
    DelList* third= new DelList(40);
    DelList* fourth = new DelList(50);

     //converting nodes into linked list
    first->next=second;
    second->next = third;
    third-> next = fourth;

    DelList* head = first;
    DelList* tail = fourth;

    lengthL(head);
     printd(head); 
    deletion(head , tail , 3);
}