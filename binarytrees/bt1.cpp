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
    cout<<"Enter data";
    int data;
    cin>>data;
    if(data == -1) return NULL;
    
   Tree* root = new Tree(data);

   cout<<"Left of root "<<root->data<<endl;
   root->left = createTree();

   cout<<"Right of root"<<root->data<<endl;
   root->right = createTree();

   return root;
}

main(){
    Tree* root = createTree();
    cout<<root->data<<endl;
}