#include<iostream>
#include<string>
using namespace std;

// int lastoccur(string str , char ch , int size , int i)
// {
//     if (i<0)
//     {
//         return -1;
//     }
//     if(str[i]==ch) return i;
//     //recursive call
//     int answer = lastoccur(str , ch , size , i-1);
//     return answer; 
// }

void reverseS(string &str , int size , int i , int j)
{
    if(i>=j) 
    {
        return;
    }
    swap(str[i] , str[j]);
    reverseS(str , size , i+1 , j-1);
    cout<<str;
}

main()
{
    // string s = "aastha";
    // char c= 's';
    // int n = s.size();
    // int i= s.size()-1;
    // int ans= lastoccur(s , c, n , i);
    // if(ans!=-1)
    // {
    //     cout<<"Last occurence of "<<c<<" in "<<s<<" is "<<ans;
    // }

    string s;
    cin>>s;
    int n=s.size()-1;
    int i=0 , j=n;
    reverseS(s , n , i ,j);
    } 
