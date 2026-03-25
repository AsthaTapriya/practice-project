#include<iostream>
#include<queue>
using namespace std;
class Node
{
    public:
    int val;
    Node* left;
    Node* right;

    Node(int val)
    {
        this->val = val;
        this->left = NULL;
        this->right = NULL;
    }
};
Node* createTree()
{
    cout<<"Enter value::";
    int data;
    cin>>data;

    //IMPORTANT NOTE -> WHEN USER NOT WANT TO CREATE NODE WE USE -1 
    if(data == -1) return NULL;
    //S1 -> create node
    Node* root = new Node(data);
    //other nodes has been made by recursion
    // cout<<"Left of node:: "<<root->val<<endl;
    root->left = createTree(); //recursive call on left subtree
    //cout<<"Right of Node ::"<<root->val<<endl;
    root->right = createTree(); //recursive call on right subtree
    return root;
}
void preOrder(Node* root)
{
    //use recursion
    if(root == NULL) return;
    //means NLR
    //PRINTING ONLY N AND REST WILL BE HANDLED BY RECURSION
    cout<<root->val<<" ";
    //recursion on left(i.e., L)
    preOrder(root->left);
    //recursion on right(i.e., L)
    preOrder(root->right);
}
void inOrder(Node* root)
{
    //use recursion
    if(root == NULL) return;
    //means LNR
    //recursion on left(i.e., L)
    inOrder(root->left);
    //PRINTING ONLY N AND REST WILL BE HANDLED BY RECURSION
    cout<<root->val<<"  ";
    //recursion on right(i.e., r)
    inOrder(root->right);
}
void postOrder(Node* root)
{
    //use recursion
    if(root == NULL) return;
    //means LNR
    //recursion on left(i.e., L)
    postOrder(root->left);
    //recursion on right(i.e., R)
    postOrder(root->right);
    //PRINTING ONLY N AND REST WILL BE HANDLED BY RECURSION
    cout<<root->val<<"  ";
}
void lvltraversal(Node* root)
{
    queue<Node*>q;
    q.push(root);
    //q.push(NULL);//for queue marker
    //traversal
    while (!q.empty())
    {
        Node* front = q.front(); q.pop();
        cout<<front->val<<" ";
        
            if (front->left!=NULL)
            {
                q.push(front->left);
            }
            if(front->right!=NULL)
            {
                q.push(front->right);
            }
    }   
}

main()
{
    Node* root = createTree();
    //cout<<"Printing all values::"<<root->val;
    // cout<<"Printing Preorder traversal ::";
    // preOrder(root);
    // cout<<endl;
    // cout<<"Printing Inorder traversal ::";
    // inOrder(root);
    // cout<<endl;
    // cout<<"Printing Postorder traversal ::";
    // postOrder(root);
    cout<<"Printing Level Order Traversal::";
    lvltraversal(root);
}