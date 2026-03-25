#include<iostream>
#include<queue>
using namespace std;
class BST{
    public:
        int data;
        BST* left;
        BST* right;

    BST(int val){
        this->data = val;
        this->left = NULL;
        this->right = NULL;
    }

};

BST* insertion(BST* root, int val){
    if(!root){
        root = new BST(val);
        return root;
    }

    if(val > root->data){
        //right
        root->right = insertion(root->right, val);
    }

    else{
        root->left = insertion(root->left,val);
    }
}

void takeInput(BST* &root){
    int data;
    cin>>data;

    while(data!= -1){
        root = insertion(root,data);
        cin>>data;
    }
}

void lvl(BST* root){
    if(root == NULL) return;
    queue<BST*>q;
    q.push(root);
    q.push(NULL);

    while (q.size()>1)
    {
        /* code */
        BST* front = q.front(); 
        q.pop();
        if (front == NULL)
        {
            cout<<endl;
            q.push(NULL);
        } 
        else{
             cout<<front->data<<" "; 
            if(front->left!=NULL){
                q.push(front->left);
            }
             if(front->right!=NULL){
                q.push(front->right);
            }
        }
    }
}
 

main(){
    BST* root = NULL;
    cout<<"Enter your data for BST"<<endl;
    takeInput(root);
    cout<<"Printing data "<<endl;
    lvl(root);
}