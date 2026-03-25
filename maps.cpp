#include<iostream>
#include<unordered_map>
using namespace std;

void countchar(unordered_map<char,int>&mp , string str)
{
    for(int i = 0 ; i < str.length() ; i++)
    {
        char ch = str[i];
        mp[ch]++;
    }
}
main()
{
    // unordered_map<string , int >mp;
    // //we need to initialize pairs as map has pairs
    // //way 1 to insert
    // pair<string , int >p = make_pair("Astha", 25);
    // //way2 
    // pair<string,int>q("Pagal" , 100);
    // // way3 
    // pair<string,int>r;
    // r.first = "Rajat";
    // r.second = 30;
    // //insertion
    // mp.insert(p);
    // mp.insert(q);
    // mp.insert(r);
    // cout<<"Size is "<<mp.size()<<endl;
    // //find values of key
    // cout<<mp.at("Pagal")<<endl;
    // //searching
    // // cout<<mp.count("Astha")<<endl;
    // if(mp.find("Astha") != mp.end())
    // {
    //     cout<<"You are great you found the greatest person in world ";
    // }
    // else{
    //     cout<<"Tu duniya ka sabse bada bevkoof aur pagal insaan hai ";
    // }
    unordered_map<char , int>mp;
    string str = "AsthaTapriya";
    countchar(mp , str);
    for(auto i : mp)
    {
        cout<<i.first<<" : " <<i.second<<endl;
    }

}