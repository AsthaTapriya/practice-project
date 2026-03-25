#include<iostream>
#include<stack>
#include<vector>

//ques minimum count reversals using stack
int countRev (string s)
{
    // your code here
    int ans=0;
    if(s.size() & 1) return -1;
    
    stack<char>st;
    for(char i : s)
    {
        if(i== '{')
        {
            st.push(i);
        }
        else
        {
            if(!st.empty() && st.top()== '{')
            {
                st.pop();
            }
            else
            {
                st.push(i);
            }
        }
    }
    
    while(!st.empty())
    {
        char a = st.top(); st.pop();
        char b = st.top() ; st.pop();
        if(a==b)
        {
            //jb brackets {{ aise hote h toh kisi ek ko switch krna pdhta h
            ans= ans+1;
        }
        else
        {
            //jab brackets }{ aise hote h toh dono ko reverse krna hota h
            ans= ans+2;
        }
    }
    return ans;
}

// the celebrity problem
class Solution {
  public:
    // Function to find if there is a celebrity in the party or not.
    int celebrity(vector<vector<int>>& mat) {
        // code here
        stack<int>st;
        int n = mat.size();
        for(int i= 0 ; i<n ; i++)
        {
            st.push(i);
        }
        
        while(st.size()!=1)
        {
            int a = st.top() ; st.pop();
            int b = st.top() ; st.pop();
            //check if a is a celebrity
            if(mat[a][b])
            {
                //a is not a celebrity
                st.push(b);
            }
            else
            {
                //b is not a celebrity
                st.push(a);
            }
        }
        
        //check that single value is a celebrity or not 
        int mightCeleb = st.top() ; st.pop();
        
        //celebrity not knows anyone
        for(int i =  0 ; i<n ;i++)
        {
            if(mat[mightCeleb][i] != 0) return -1;
        }
        
        //everyone knows celebrity
        for(int i = 0 ; i< n ; i++)
        {
            if(mat[i][mightCeleb]== 0 && i!=mightCeleb)
            {
                return -1;
            }
        }
        return mightCeleb;
        
    }
};

//diagonal traversal
class Solution {
  public:
    vector<int> diagonal(Node *root) {
        // code here
        vector<int>ans;
        if(!root) return ans;
        queue<Node*>q;
        q.push(root);
        while(!q.empty())
        {
            Node* temp = q.front(); q.pop();
            while(temp)
            {
                ans.push_back(temp->data);
                if(temp->left)
                {
                    q.push(temp->left);
                }
                temp = temp->right;
            }
        }
        return ans;
    }
};
//max sum of non adjacent nodes
class Solution{
  public:
    pair<int , int>getMaxSum_helper(Node* root)
    {
        if(!root) return {0,0};
        auto left = getMaxSum_helper(root->left);
        auto right = getMaxSum_helper(root->right);
        
        int a = root->data + left.second +right.second;
        
        int b = max(left.first , left.second) +max(right.first , right.second);
        return {a,b};
    }
    int getMaxSum(Node *root) 
    {
        auto ans = getMaxSum_helper(root);
        return max(ans.first , ans.second);
    }
};

//transfoem to sum tree
class Solution {
  public:
    int solve(Node* root)
    {
        if(!root) return 0;
        if(root->left == NULL && root->right == NULL)
        {
            //it is a leaf node
            int temp = root->data;
            root->data = 0;
            return temp;
        }
        int lsum = solve(root->left);
        int rsum = solve(root->right);
        int temp = root->data;
        root->data = lsum +rsum;
        return temp + root->data;
    }
    void toSumTree(Node *node)
    {
        solve(node);
    }
};
// sum of longest bloodline in tree ,(u need to find the sum of the nodes on the longest path from the root to any leaf node)
class Solution {
  public:
    pair<int , int>height(Node* root)
    {
        if(!root) return {0,0};
        
        auto lh= height(root->left);
        auto rh = height(root->right);
        int sum = root->data;
        if(lh.first == rh.first)
        {
            sum+= lh.second >rh.second ? lh.second : rh.second;
        }
        else if(lh.first > rh.first)
        {
            sum+= lh.second;
        }
        else
        {
            sum+= rh.second;
        }
        return {max(lh.first , rh.first)+1 , sum};
    }
    int sumOfLongRootToLeafPath(Node *root) {
        // code here
        auto h = height(root);
        return h.second;
    }
};
//inoorder succesr of bst
class Solution {
  public:
    // returns the inorder successor of the Node x in BST (rooted at 'root')
    Node* inOrderSuccessor(Node *root, Node *x) {
        // Your code here
        Node* succ = NULL;
        Node* curr = root;
        while(curr)
        {
            if(curr->data > x->data)
            {
                succ = curr;
                curr  = curr->left;
            }
            else
            {
                curr = curr->right;
            }
        }
        return succ;
    }
};
//merge 2 bst
class Solution {
  public:
    // Function to return a list of integers denoting the node
    // values of both the BST in a sorted order.
    vector<int> merge(Node *root1, Node *root2) {
        // Your code here
        vector<int>ans;
        stack<Node*>s1;
        stack<Node*>s2;
        Node* a = root1;
        Node* b = root2;
        while(a || b || !s1.empty() || !s2.empty())
        {
            while(a)
            {
                s1.push(a);
                a = a->left;
            }
            
            while(b)
            {
                s2.push(b);
                b = b->left;
            }
            
            if(s2.empty() || (!s1.empty() && s1.top()->data <= s2.top()->data))
            {
                auto atop = s1.top();
                ans.push_back(atop->data);
                s1.pop();
                a= atop->right;
            }
            else
            {
                auto btop = s2.top();
                s2.pop();
                ans.push_back(btop->data);
                b = btop->right;
            }
        }
        return ans;
    }
};
//hashmap
//array subset or ransom note
bool isSubset(vector<int> &a, vector<int> &b) {
        // Your code here
        int n = a.size();
        int m = b.size();
        unordered_map<int , int>mp;
       for(int i = 0 ; i<n ; i++)
       {
            mp[a[i]]++; //in map we store the frequecy of each alphabet of magazine
       } 
       for(int i = 0 ; i<m ; i++)
       {
            //if value of char in map> 0, this statement works
            if(mp[b[i]]> 0) 
            {
                mp[b[i]]--;
            }
            else return false;
       }
       return true;
    }
    //intersection of ll
    class Solution {
  public:
    Node* findIntersection(Node* head1, Node* head2) {
        // code here
        unordered_map<int , int>mp;
        Node* curr = head2;
        while(curr)
        {
            mp[curr->data]++;
            curr = curr->next;
        }
        Node* IL = NULL;
        Node* it = NULL;
        curr = head1;
        while(curr)
        {
           if(mp.find(curr->data) != mp.end())
            {
                if(!IL)
                {
                    IL = curr;
                    it = IL;
                }
                else
                {
                    if(mp[curr->data] > 0)
                    {
                        it->next = curr;
                        it = it->next;
                        mp[curr->data]--;
                    }
                }
            } 
             curr = curr->next;
        }
        
        it->next = NULL;
        return IL;
    }
};
//sum equals to sum
bool findPairs(vector<int>& arr) {
        // code here.
        int n = arr.size();
        unordered_map<int, bool>mp;
        for(int i = 0 ; i<n ; i++)
        {
            for(int j = i+1 ; j<n ; j++)
            {
                int sum = arr[i] + arr[j];
                if(mp.find(sum) != mp.end())
                {
                    return true;
                }
                else
                {
                    mp[sum] = true;
                }
            }
        }
        return false;
    }

//Largest subarray with 0 sum
int maxLen(vector<int>& arr) {
        // code here
        int n = arr.size();
        unordered_map<int , int>mp;
        int csum = 0;
        int ans = 0;
        for(int i = 0 ; i<n ; i++)
        {
            csum +=arr[i];
            if(csum == 0)
            {
                ans = max(ans , i+1);
            }
            else if(mp.find(csum) == mp.end())
            {
                //sum nhi mila
                mp[csum] = i;
            }
            else
            {
                ans = max(ans , i-mp[csum]);
            }
        }
        return ans;
    }
//largst subarray with 0 and 1
int maxLen(vector<int>& arr) {
        int n = arr.size();
        unordered_map<int , int>mp;
        int csum = 0;
        int ans = 0;
        for(int i = 0 ; i<n ; i++)
        {
            int val = arr[i]== 0 ? -1 : 1;
            csum+= val;
            if(csum == 0)
            {
                ans = max(ans , i+1);
            }
            else if(mp.find(csum) == mp.end())
            {
                //sum nhi mila
                mp[csum] = i;
            }
            else
            {
                ans = max(ans , i-mp[csum]);
            }
        }
        return ans;
    }
//painting fence
int tb(int n , int k , vector<int>&dp)
    {
        if(n == 1) return k;
        if(n == 2) return (k + k*(k-1));
        if(dp[n]!= -1) return dp[n];
        
        dp[n] = (tb(n-1 , k , dp) + tb(n-2 , k , dp))*(k-1);
        return dp[n];
    }
    int bu(int n , int k)
    {
        vector<int>dp(n+1 , -1);
        dp[1] = k;
        dp[2] = (k + k*(k - 1));
        for(int i = 3 ; i<= n ; i++)
        {
             dp[i] = (dp[i-1] + dp[i-2])*(k-1);
        }
        return dp[n];
    }
    int spaceOpt(int n , int k)
    {
        int prev2 = k;
        int prev1 = (k + k*(k-1));
        if(n == 1) return prev2;
        if(n == 2) return prev1;
        int curr;
        for(int i = 3 ; i<= n ; i++)
        {
            curr = (prev1 + prev2)*(k-1);
            prev2 = prev1;
            prev1 = curr;
        }
        return curr;
        
    }
    int countWays(int n, int k) {
        // code here
        // if(n == 1) return k;
        // if(n == 2) return (k + k*(k-1));
        
        // int ans = (countWays(n-1 , k) + countWays(n-2 , k))*(k-1);
        // return ans;
        // int ans = bu(n , k);
        // return ans;
        int ans = spaceOpt(n , k);
        return ans;
        // return ans;
    }
//0- 1 knapsnack problem
int rec(int capacity, vector<int> &val, vector<int> &wt , int index , int n)
    {
        if(index == n-1)
        {
            if(wt[index]<= capacity)
            {
                return val[index];
            }
            else
            {
                return 0;
            }
        }
        int include = 0;
        if(wt[index] <= capacity)
        {
            include = val[index] + rec(capacity - wt[index] , val , wt , index+1 , n);
        }
        int exclude = 0 + rec( capacity ,val , wt , index+1 , n);
        int ans = max(include , exclude);
        return ans;
    }
    int td(int capacity, vector<int> &val, vector<int> &wt , int index , int n , vector<vector<int>>&dp)
    {
        if(index == n-1)
        {
            if(wt[index]<= capacity)
            {
                return val[index];
            }
            else
            {
                return 0;
            }
        }
        if(dp[capacity][index]!= -1) return dp[capacity][index];
        int include = 0;
        if(wt[index] <= capacity)
        {
            include = val[index] + td(capacity - wt[index] , val , wt , index+1 , n , dp);
        }
        int exclude = 0 + td( capacity ,val , wt , index+1 , n , dp);
         dp[capacity][index]  = max(include , exclude);
        return  dp[capacity][index];
    }
    // j = index  i= capacity
    int bu(int capacity , vector<int>&val , vector<int>&wt , int n)
    {
        vector<vector<int>>dp(capacity+1 , vector<int>(n+1 , -1));
        for(int row = 0 ; row<= capacity ; row++)
        {
            dp[row][n] = 0;
        }
        for(int i = 0 ; i<= capacity ; i++)
        {
            for(int j = n-1 ; j>= 0 ; j--)
            {
                int include = 0;
                if(wt[j]<=i)
                {
                    include = val[j] + dp[i- wt[j]][j+1];
                }
                int exclude = 0 + dp[i][j+1];
                dp[i][j] = max(include , exclude);
            }
        }
        return dp[capacity][0];
    }
    // Function to return max value that can be put in knapsack of capacity.
    int knapSack(int capacity, vector<int> &val, vector<int> &wt) {
        // code here
        //val == profit
        //wt == weight in each bag
        //capacity== maximum capacity
        //int index = 0;
        int n = val.size();
       // vector<vector<int>>dp(capacity+1 , vector<int>(n+1 , -1));
        int ans = bu(capacity , val , wt , n);
        return ans;
    }












