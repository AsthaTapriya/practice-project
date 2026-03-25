#include<iostream>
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
bool searchW(Trie* root , string word)
{
    if (word.length() == 0)
    {
        return root->isTerminal;
    }
    //1 case solve
    char ch = word[0];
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
        //cout<<"Charecter "<<ch<<" not found in trie. "<<endl;
        return false;
    }
    bool ans = searchW(child , word.substr(1));   
    return ans; 
}
void deleteW(Trie* root , string word)
{
    if(word.length() == 0)
    {
        root->isTerminal= false;
        return;
    }
    //1 case solve
    char ch = word[0];
    int index = ch-'a';
    Trie* child;
    if(root->children[index] != NULL)
    {
        //present
        child = root->children[index];
    }
    else{
        return;
    }
    deleteW(child , word.substr(1));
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
    cout<<"Insertion done"<<endl;
    //searching
    if(searchW(root , "loved"))
    {
        cout<<"word founded in this beautiful code ";
    }
    else
    {
        cout<<"word not founded ";
    }
    deleteW(root , "loved");
    if(searchW(root , "loved"))
    {
        cout<<"word founded in this beautiful code ";
    }
    else
    {
        cout<<"word not founded ";
    }
}