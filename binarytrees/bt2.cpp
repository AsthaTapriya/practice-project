#include<iostream>
using namespace std;

class Tree{
 public:
    int data;
    Tree* left;
    Tree* right;

    Tree(int data){
        this->data = data;
        this->left = NULL;
        this->right = NULL;
    }
};

Tree* createTree(){
    cout<<"Enter data: ";
    int data;
    cin>>data;
    if(data == -1) return NULL;
    
   Tree* root = new Tree(data);

   root->left = createTree();
   root->right = createTree();

   return root;
}

void Preorder(Tree* root){
    if(!root) return;

    //N
    cout<<root->data<<" ";

    //L
    Preorder(root->left);

    //R
    Preorder(root->right);
}

void Inorder(Tree* root){
    if(!root) return;

    //L
    Inorder(root->left);

    //N
    cout<<root->data<<" ";

    //R
    Inorder(root->right);
}

void PostOrder(Tree* root){
    if(!root) return;

    //L
    PostOrder(root->left);

    //R
    PostOrder(root->right);

     //N
    cout<<root->data << " ";
}

main(){
    Tree* root = createTree();

    cout<<"Printing Preorder"<<endl;
    Preorder(root);
    cout<<endl;

    cout<<"Printing Inorder"<<endl;
    Inorder(root);
    cout<<endl;

    cout<<"Printing Postorder"<<endl;
    PostOrder(root);
    cout<<endl;
}