#include<iostream>
using namespace std;

class Trie{
    public:
        char val;
        Trie* children[26];
        bool isTerminal;

    Trie(char val){
        this->val = val;
        for(int i = 0; i<26; i++){
            children[i] = NULL;
        }
        this->isTerminal = false;
    }
};

void insertWord(Trie* root, string word){
        if(word.length() == 0){
            root->isTerminal = true;
            return;
        }

        //1 case khud solve karo
        char ch = word[0];
        int index = ch - 'a';
        Trie* child;

        if(root->children[index]!= NULL){
            //present
            child = root->children[index];
        }
        else{
            //absent
            child = new Trie(ch);
            root->children[index] = child;
        }
        insertWord(child, word.substr(1));
    }

bool search(Trie* root, string word){
    if(word.length() == 0){
        return root->isTerminal;
    }

    char ch = word[0];
    int index = ch - 'a';
    Trie* child;
    if(root->children[index]!= NULL){
        //present
        child = root->children[index];
    }
    else return false;
    
    return search(child, word.substr(1));
}

void deletion(Trie* root, string word){
    if(word.length() == 0){
        root->isTerminal = false;
        return;
    }

    char ch = word[0];
    int index = ch - 'a';

    Trie* child;
    if(root->children[index]!= NULL){
        //present
        child = root->children[index];
    }
    else return;

    deletion(child, word.substr(1));
}

main(){
    Trie *root = new Trie('#');
    insertWord(root, "abcd");
    insertWord(root, "astha");
    insertWord(root, "rohit");
    insertWord(root, "virat");
    cout<<"Insertion done"<<endl;

    if(search(root, "rohit")){
        cout<<"Word found"<<endl;
    }
    else{
        cout<<"Word not found"<<endl;
    }

    deletion(root, "astha");

    if(search(root, "astha")){
        cout<<"Mil gya !!";
    }
    else{
        cout<<"Nhi mila !!";
    }
}