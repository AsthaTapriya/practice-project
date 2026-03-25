#include<iostream>
#include<queue>
#include<map>
#include<vector>
using namespace std;
class Binary
{
    public:
    int val;
    Binary* left;
    Binary* right;
    Binary(int val)
    {
        this->val = val;
        this->left = NULL;
        this->right = NULL;
    }
};
Binary* createTree()
{
    cout<<"Enter value::";
    int data;
    cin>>data;
    //IMPORTANT NOTE -> WHEN USER NOT WANT TO CREATE NODE WE USE -1 
    if(data == -1) return NULL;
    //S1 -> create node
    Binary* root = new Binary(data);
    //other nodes has been made by recursion
     cout<<"Left of node:: "<<root->val<<endl;
    root->left = createTree(); //recursive call on left subtree
    cout<<"Right of Node ::"<<root->val<<endl;
    root->right = createTree(); //recursive call on right subtree
    return root;
}
// void lvltraversal(Binary* root) 
// {
// 	queue<Binary*> q;
// 	q.push(root);
// 	q.push(NULL);
// 	//asli traversal start krete h 
// 	while(!q.empty()) 
//     {
// 		Binary* front = q.front();
// 		q.pop();

// 		if(front == NULL) 
//         {
// 			cout << endl;
// 			if(!q.empty()) 
//             {
// 				q.push(NULL);
// 			}
// 		}
// 		else 
//         {
// 			//valid node wala case
// 			cout << front->val << " ";
// 			if(front->left != NULL) 
//             {
// 				q.push(front->left);
// 			}
// 			if(front->right != NULL) 
//             {
// 				q.push(front->right);
// 			}
// 		}
// 	}
// }
void lvltraversal(Binary* root)
{
    queue<Binary*>q;
    q.push(root);
    //q.push(NULL);//for queue marker
    //traversal
    while (!q.empty())
    {
        Binary* front = q.front(); q.pop();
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
void createmap(int inorder[] , int size ,map<int,int> &valueToIndexMap)
{
    for(int i = 0 ; i<size ; i++)
    {
        int element = inorder[i];
        int index = i;
        valueToIndexMap[element] = index;
    }
}
//creatng tree using preorder and inorder traversal
Binary* treefrompreinorder(map<int,int> &valueToIndexMap , int preorder[] , int inorder[] , int &preIndex , int inorderstart , int inorderend , int size)
{
    if(preIndex >= size || inorderstart > inorderend) return NULL;

    int element = preorder[preIndex];
    preIndex++;
    //make new node
    Binary* root = new Binary(element);
    //recursion on left side
    int position = valueToIndexMap[element];
    root->left = treefrompreinorder(valueToIndexMap , preorder , inorder , preIndex , inorderstart , position-1 , size); //left subtree
    root->right = treefrompreinorder(valueToIndexMap , preorder , inorder , preIndex , position+1 ,inorderend  , size); //right subtree
    return root;
}
Binary* treefrompostinorder(map<int,int> &valueToIndexMap , int postorder[] , int inorder[] , int &postIndex , int inorderstart , int inorderend , int size)
{
    if(postIndex < 0 || inorderstart > inorderend) return NULL;

    int element = postorder[postIndex];
    postIndex--;
    //make new node
    Binary* root = new Binary(element);
    //recursion on left side
    int position = valueToIndexMap[element];
    root->right = treefrompostinorder(valueToIndexMap , postorder , inorder , postIndex ,position+1, inorderend , size);
    root->left = treefrompostinorder(valueToIndexMap , postorder , inorder , postIndex , inorderstart ,position-1 , size); //left subtree 
    return root;
}
void printLeftView(Binary* root , int level , vector<int>&leftview)
{
    if(root == NULL) return;

    if(level == leftview.size())
    {
        leftview.push_back(root->val);
    }
    printLeftView(root->left , level +1 , leftview);
    printLeftView(root->right , level +1 , leftview);
}

void printRightView(Binary* root , int level , vector<int>&rightview)
{
    if(root == NULL) return;

    if(level == rightview.size())
    {
        rightview.push_back(root->val);
    }
    printRightView(root->right , level +1 , rightview);
    printRightView(root->left , level +1 , rightview);
}

void printTopView(Binary* root)
{
    map<int , int>nodemap;
    queue<pair<Binary* , int>>q;
    q.push(make_pair(root , 0));

    while (!q.empty())
    {
       pair<Binary* , int>temp = q.front(); q.pop();

       Binary* frontnode = temp.first;
       int hd = temp.second;

       //if empty
       if(nodemap.find(hd) == nodemap.end())
       {
           nodemap[hd] = frontnode->val;
       }

       //handle child 
       if(frontnode->left !=NULL)
       {
          q.push(make_pair(frontnode->left , hd-1));
       }
       if(frontnode->right!=NULL)
       {
            q.push(make_pair(frontnode->right , hd+1));
       }
    }
    cout << "printing top view: " << endl;
	for(auto i: nodemap) {
		cout << i.second << " ";
	}
}
void printBottomView(Binary* root)
{
    map<int , int>nodemap;
    queue<pair<Binary* , int>>q;
    q.push(make_pair(root , 0));

    while (!q.empty())
    {
       pair<Binary* , int>temp = q.front(); q.pop();

       Binary* frontnode = temp.first;
       int hd = temp.second;

         //overwrites the top value
           nodemap[hd] = frontnode->val;

       //handle child 
       if(frontnode->left !=NULL)
       {
          q.push(make_pair(frontnode->left , hd-1));
       }
       if(frontnode->right!=NULL)
       {
            q.push(make_pair(frontnode->right , hd+1));
       }
    }
    cout << "printing bottom view: " << endl;
	for(auto i: nodemap) {
		cout << i.second << " ";
	}
}
//------------boundary traversal code-----------------------//
void leftBoundary(Binary* root)
{
    if(root == NULL)
    {
        return ; //base case
    }
    //imp base case
    if(root->left == NULL && root->right == NULL)
    {
        return;
    }
    //manage root data
    cout<<root->val<<" ";
    if(root->left!= NULL)
    {
       leftBoundary(root->left);  
    }
    else
    {
        leftBoundary(root->right);
    }
}
void rightBoundary(Binary* root)
{
    if(root == NULL)
    {
        return ; //base case
    }
    //imp base case
    if(root->left == NULL && root->right == NULL)
    {
        return;
    }

    if(root->right!= NULL)
    {
       rightBoundary(root->right);  
    }
    else
    {
        rightBoundary(root->left);
    }
    //manage root data
    cout<<root->val<<endl;
}

void leafBoundary(Binary* root)
{
    if(root == NULL) return;

    if(root->left == NULL && root->right == NULL)
    {
        cout<<root->val<<" ";
    }
    leafBoundary(root->left);
    leafBoundary(root->right);
}
void boundtraversal(Binary* root)
{
    if(root == NULL) return;
    leftBoundary(root->left);
	leafBoundary(root->left);
	leafBoundary(root->right);
	rightBoundary(root->right);
}
//-------------------Boundary Traversal Ends------------------------

main()
{
    Binary* root = createTree();
    // vector<int>leftview;
    //  printLeftView(root , 0 , leftview);
    //  cout<<"Printing left view of tree:::" <<endl;
    //  for(int i= 0 ; i< leftview.size() ; i++)
    //  {
    //     cout<<leftview[i]<<" ";
    //  }
    // vector<int>rightview;
    //  printRightView(root , 0 , rightview);
    //  cout<<"Printing right view of tree:::" <<endl;
    //  for(int i= 0 ; i< rightview.size() ; i++)
    //  {
    //     cout<<rightview[i]<<" ";
    //  }
    //printTopView(root);
    // printBottomView(root);
      lvltraversal(root);
      boundtraversal(root);
    //int preorder[] = {10 , 20 , 30 , 40 , 45 , 18 , 93};
    // int inorder[] = {30 , 20 , 40 , 10 , 45 , 18 , 93};
    // int postorder[] = {30 , 40 , 20 , 18 , 93 , 45 , 10};
    // int size = 7;
    // int postIndex = size-1;
    // //int preIndex = 0;
    // int inorderstart = 0;
    // int inorderend = size-1;
    // map<int , int>valueToIndexMap;
    // createmap(inorder, size, valueToIndexMap);
    // // Binary* root = treefrompreinorder(valueToIndexMap , preorder , inorder , preIndex , inorderstart , inorderend , size);
    // Binary* root = treefrompostinorder(valueToIndexMap , postorder , inorder , postIndex , inorderstart , inorderend , size);
    // cout<<"Printing Entire tree :"<<endl;
    
}
