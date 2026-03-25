#include<iostream>
#include<vector>
using namespace std;
class Trie
{
    public:
        char value;
        Trie* children[26];
        bool isTerminal;
        
    Trie(char value)
    {
        this->value = value;
        for (int i = 0; i < 26; i++)
        {
            children[i] = NULL;
        }
        this->isTerminal = false;
    }
};
void insertW(Trie* root , string word)
{
    // cout<<"Recieved "<<word<<endl;
    //base case
    if(word.length() == 0)
    {
        root->isTerminal = true;
        return;
    }
    //1 case solve kro
    char ch = word[0];
    int index = ch-'a';
    Trie* child;
    if(root->children[index] != NULL)
    {
        //present
        child = root->children[index];
    }
    else{
        //not present
        //create
        child = new Trie(ch);
        //traverse
        root->children[index] = child;
    }
    insertW(child , word.substr(1));
}
// bool searchW(Trie* root , string word)
// {
//     if (word.length() == 0)
//     {
//         return root->isTerminal;
//     }
//     //1 case solve
//     char ch = word[0];
//     int index = ch- 'a';
//     Trie* child;
//     //cout<<"Current Charecter : "<<ch<<" Index "<<endl;
//     if(root->children[index] != NULL)
//     {
//         //present
//         child = root->children[index];
//     }
//     else
//     {
//         //cout<<"Charecter "<<ch<<" not found in trie. "<<endl;
//         return false;
//     }
//     bool ans = searchW(child , word.substr(1));   
//     return ans; 
// }
void store(Trie* root ,string &input, vector<string>&ans)
{
    if(root->isTerminal == true)
    {
        ans.push_back(input);
        //we cant return.. why? you can see later
    }
    for(char ch = 'a' ; ch <= 'z' ; ch++)
    {
        int index= ch-'a';
        Trie* next = root->children[index];
        if(next!=NULL)
        {
            //1 case
            input.push_back(ch);
            //recursion
            store(next , input, ans);
            //backtrack
            input.pop_back();
        }
    }
}
void searchsuggestion(Trie* root , string input , vector<string>&ans)
{
    //base case
    if(input.length() == 0)
    {
        Trie* lastchar = root;
        store(lastchar , input , ans);
        return;
    }
    //1 case solve
    char ch = input[0];
    int index = ch- 'a';
    Trie* child;
    //cout<<"Current Charecter : "<<ch<<" Index "<<endl;
    if(root->children[index] != NULL)
    {
        //present
        child = root->children[index];
    }
    else
    {
        return;
    }
    searchsuggestion(child , input.substr(1) , ans);
}
vector<vector<string>>stringfromeachinputchar(Trie* root , string input)
{
    vector<vector<string>>output;
    Trie* prev = root; 
    string s = "";
    for(int i = 0 ; i<input.length() ; i++)
    {
        char lastchar = input[i];
        int index = lastchar - 'a';
        Trie* curr = prev->children[index];
        if(curr == NULL) break;
        else{
            vector<string>charstring;
            s.push_back(lastchar);
            //string dummy = "";
            store(curr , s ,charstring );
            output.push_back(charstring);
            prev = curr;
        }
    }
    return output;
}

main()
{
    Trie* root = new Trie('#');
    insertW(root, "cater");
    insertW(root, "care");
    insertW(root, "com");
    insertW(root, "lover");
    insertW(root, "loved");
    insertW(root, "load");
    insertW(root, "lov");
    insertW(root, "bat");
    insertW(root, "cat");
    insertW(root, "car");
    // cout<<"Insertion done"<<endl;
    //search suggestion problem in which find all the letters starting from given input
    string input = "lo";
    vector<string>ans;
    searchsuggestion(root , input , ans);
    cout<<"Answer after giving input as "<<input<<" is:: "<<endl;
    for(auto i : ans)
    {
        cout<<input<<i<<" ";
    }
    cout<<endl;
    cout<<"All strings from each input charecter is:: "<<endl;
    vector<vector<string>>res = stringfromeachinputchar(root , "cat");
    for(int i = 0 ; i < res.size() ; i++)
    {
        cout<<i<<". ";
        for(auto j : res[i])
        {
            cout<<j<<",";
        }
        cout<<endl;
    }
}
