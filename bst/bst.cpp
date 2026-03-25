#include<iostream>
#include<queue>
#include<vector>

using namespace std;
class Bstree
{
    public:
    int val;
    Bstree* left;
    Bstree* right;

    Bstree(int val)
    {
        this->val = val;
        this->left = NULL;
        this->right = NULL;
    }
};
Bstree* insertBst(Bstree* root , int data)
{
    if(!root) 
    {
        root = new Bstree(data);
        return root;
    }
    if(data > root->val)
    {
        root->right = insertBst(root->right , data);
    }
    else
    {
        root->left = insertBst(root->left , data);
    }
    return root;
}
void createBst(Bstree* &root) //pass root by reference <- important
{
    cout<<"Enter the data ::";
    int data;
    cin>>data;
    while(data!= -1)
    {
        root = insertBst(root , data);
        cout<<"Enter some data to insert::";
        cin>>data;
    }
}
void lvltraversal(Bstree* root) 
{
	queue<Bstree*> q;
	q.push(root);
	q.push(NULL);
	//asli traversal start krete h 
	while(!q.empty()) 
    {
		Bstree* temp = q.front();
		q.pop();
		if(temp == NULL) 
        {
			cout << endl;
			if(!q.empty()) 
            {
				q.push(NULL);
			}
		}
		else 
        {
			//valid node wala case
			cout << temp->val << " ";
			if(temp->left != NULL) 
            {
				q.push(temp->left);
			}
			if(temp->right != NULL) 
            {
				q.push(temp->right);
			}
		}
	}
}
Bstree* findMin(Bstree* root)
{
    if(!root)
    {
        cout<<"not possible to find minimum::";
        return NULL;
    }
    Bstree* temp = root;
    while (temp->left!= NULL)
    {
        temp = temp->left;
    }
    return temp;   
}
Bstree* findMax(Bstree* root)
{
    if(!root)
    {
        return NULL;
    }
    Bstree* temp = root;
    while (temp->right!= NULL)
    {
        temp = temp->right;
    }
    return temp;   
}
void preOrder(Bstree* root)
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
void inOrder(Bstree* root)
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
void postOrder(Bstree* root)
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
bool search(Bstree* root , int tgt)
{
    if(!root) return false;
    if(root->val == tgt) return true;
    bool rightAns = false;
    bool leftAns = false;
    if(tgt > root->val)
    {
        rightAns = search(root->right , tgt);
    }
    else
    {
        leftAns = search(root->left , tgt);
    }
    return rightAns || leftAns;
}
Bstree* deletion(Bstree* root , int tgt)
{
    if(!root) return NULL;
    if(root->val == tgt)
    {
        //1 case both nodes are null
        if(root->left == NULL && root->right == NULL)
        {
            delete root;
            return NULL;
        }
        //2 case when right is null
        else if(root->left != NULL && root->right == NULL)
        {
            Bstree* a = root->left;
            delete root;
            return a;
        }
        // 3 case when left is null
        else if(root->left == NULL && root->right != NULL)
        {
            Bstree* b = root->left;
            delete root;
            return b;
        }
        //most important part
        else
        {
            //4 case both are not null
            Bstree* maxi = findMax(root->left);
            root->val = maxi->val;
            //important line 
            root->left = deletion(root->left , maxi->val); // recuesive call
           return root;
        }
    }
    else if(root->val > tgt)
    {
        root->left = deletion(root->left ,tgt);
    }
    else
    {
        root->right = deletion(root->right ,tgt);
    }
    return root;
}
//creating BST from inorder array
Bstree* inordertotree(int inorder[] , int s , int e)
{
    if(s>e) return NULL;
     int mid = s+(e-s)/2;
     int element = inorder[mid];
     Bstree* root = new Bstree(element);

     root->left = inordertotree(inorder , s , mid-1);
     root->right = inordertotree(inorder , mid+1 , e);
     return root;     
}
void treetodll(Bstree* root , Bstree* &head)
{ // here right = next and left = prev
    if(root == NULL) return;

    //we use the reverse of inorder property of LNR to RNL for ease
    //R
    treetodll(root->right , head);

    //N
    root->right = head;
    if(head!= NULL)
    {
        head->left = root;
    }
     head = root;
    //L
    treetodll(root->left , head);
}
Bstree* dlltotree(Bstree* &head , int n)
{
    if(head== NULL || n<= 0)
    {
        return NULL;
    }
    //USING INORDER PROPERTY //L
     Bstree* leftans = dlltotree(head , n/2);
    //N
    Bstree* root = head;
    root->left = leftans;
    //head update
    head = head->right;

    //R
    Bstree* rightans = dlltotree(head , n-n/2-1);
    root->right = rightans;
    return root;
}
void printll(Bstree* head)
{
    Bstree* temp = head;
    cout<<"Printing Entire Linked List  "<<endl;
    while (temp!= NULL)
    {
        cout<<temp->val<<"<->";
        temp = temp->right;
    }
    cout<<endl;  
}
void solve(vector<int>&v , int &i , int min , int max)
{
    if(i >= v.size()) return;
    if(v[i] > min && v[i] < max)
    {
        int data = v[i++];
        solve(v , i , min , data);
        solve(v , i , data , max);
    }
}
main()
{
    vector<int>v;
    v.push_back(2);
    v.push_back(4);
    v.push_back(1);
    // v.push_back(80);
    // v.push_back(100);
    int i= 0;
    int min = 0;
    int max = 145;
    solve(v , i , min , max);
    if(i == v.size())
    {
        cout<<" 1 ";
    }
    else{
        cout<<" 0 ";
    }

    // Bstree* first = new Bstree(10);
    // Bstree* second = new Bstree(20);
    // Bstree* third= new Bstree(30);
     
    //  first->right = second;
    //  second->left = first;
    //  second->right = third;
    //  third->left = second;

    //  Bstree* head = first;

    //  Bstree* root = dlltotree(head , 3); 
    // lvltraversal(root);

    //  Bstree* root =NULL;
    // createBst(root);
    // int inorder[] = {10 , 18 , 29 , 45 , 50 , 70 , 93};
    // int size = 7;
    // int s  = 0;
    // int end = size-1;
    // Bstree* root = inordertotree(inorder , s , end);
    // lvltraversal(root);
    // Bstree* head = NULL;
    // treetodll(root , head);
    // printll(head);

    // cout << endl << "Inorder: " ;
	// inOrder(root);
	// cout << endl << "Preorder: ";
	// preOrder(root);
	// cout << endl << "PostOrder: ";
	// postOrder(root);
    // cout<<endl;

    // Bstree* mini = findMin(root);
    // if(mini == NULL)
    // {
    //     cout<<"Not possible to find ";
    // }
    // else
    // {
    //     cout<<"Minimum value is "<<mini->val<<endl;
    // }

    // Bstree* maxi = findMax(root);
    // if(mini == NULL)
    // {
    //     cout<<"Not possible to find ";
    // }
    // else
    // {
    //     cout<<"Maximum value is "<<maxi->val<<endl;
    // }
    // int t;
    // cout<<"Enter value to find:: ";
    // cin>>t;
    // while (t!= -1)
    // {
    //     bool ans = search(root , t);
    //     if(ans == true)
    //     {
    //         cout<<"Answer is found ";
    //     }
    //     else cout<<"Answer is not found ";
    //     cout<<"Enter value to find:: ";
    //     cin>>t;
    // }
    // int t;
    // cout<<"Enter value to find:: ";
    // cin>>t;
    // while (t!= -1)
    // {
    //    root = deletion(root , t);
    //    cout<<"Printing LVL::";
    //    lvltraversal(root);
    //     cout<<"Enter value to find:: ";
    //     cin>>t;
    //}
}