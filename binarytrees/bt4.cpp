#include<iostream>
#include<queue>
#include<map>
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

void createmap(int inOrder[], int size, map<int,int>&mpp){
    for(int i = 0; i<size; i++){
        int element = inOrder[i];
        // int index = i;
        mpp[element] = i;
    }
}
Tree* solve(int preOrder[], int inOrder[], int &preIndex, int InStart, int InEnd, int size, map<int,int>&mpp){
    if(preIndex>=size || InStart>InEnd) return NULL;

    int element = preOrder[preIndex];
    preIndex++;
    Tree* root = new Tree(element);
    int pos = mpp[element];

    root->left = solve(preOrder,inOrder,preIndex,InStart,pos-1,size,mpp);
    root->right = solve(preOrder,inOrder,preIndex,pos+1,InEnd,size,mpp);
}
main(){
    int preOrder[] = {2,8,10,6,4,12};
    int inOrder[] = {10,8,6,2,4,12};
    int preIndex = 0;
    int InStart = 0;
    int InEnd = 5;
    int size = 6;
    map<int,int>mpp;
    createmap(inOrder,size,mpp); 
    Tree* root = solve(preOrder,inOrder,preIndex,InStart,InEnd,size,mpp);
    cout<<"Creating entire tree............"<<endl;
    lvl(root);
}