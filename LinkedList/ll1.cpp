#include<iostream>
using namespace std;
class LList
{
        public:
        int data;
        LList* next;
    
        LList(int data){
            this->data=data;
            this->next=NULL;
        }
};

void printList(LList* head){
    LList* temp=head;
     while(temp!=NULL)
    {
            cout<<temp->data<<" ";
            temp=temp->next ;               
    }
}

void findLength(LList* head){   //length find
    LList* temp=head;
    int cnt=0;
     while(temp!=NULL)
    {
            cnt++;
            temp=temp->next ;               
    }
    cout<<"COunts are: "<<cnt;
}

main()
{
        LList* first = new LList(10);
        LList* second = new LList(20);
        LList* third = new LList(30);
        LList* fourth = new LList(40);

        //Linking all
        first->next=second;
        second->next=third;
        third->next=fourth;
        fourth->next=NULL;
        // printList(first);
        findLength(first);
}