#include<iostream>
#include<queue>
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

// void lvl1(Tree* root){
//     queue<Tree*>q;
//     q.push(root);

//     while (!q.empty())
//     {
//         /* code */
//         Tree* front = q.front(); q.pop();
//         cout<<front->data<<" ";
//         if(front->left!=NULL){
//             q.push(front->left);
//         }
//         if(front->right!=NULL){
//             q.push(front->right);
//         }
//     }
// }

// //using marker queue
void lvl(Tree* root){
    queue<Tree*>q;
    q.push(root);
    q.push(NULL);

    while (q.size()>1)
    {
        /* code */
        Tree* front = q.front(); 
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
    Tree* root = createTree();
    // cout<<root->data;

    lvl(root);

}