#include<iostream>
#include<vector>
#include<map>
using namespace std;
void duplicatesInString(string& s){
    map<char,int>mpp;
    for(int i = 0; i<s.size(); i++){
        mpp[s[i]]++;
    }

    for(auto it: mpp){
        if(it.second > 1){
            cout << "[" << it.first << ", " << it.second << "], ";
        }
    }
}

main(){

    string str = "geeksforgeeks";
    duplicatesInString(str);
}

