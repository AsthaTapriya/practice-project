#include<iostream>
using namespace std;
bool palindrome(string n,int i,int j)
{
    if(i>=j)
    {
        return -1;
    }
    //processing//
    if (n[i]==n[j])
    {
        return true;
        palindrome(n,i+1,j-1);
    }   
}
main()
{
    string str="rashi";
    int i=0;
    int j=str.size()-1;
    bool ans=palindrome(str,i,j);
    if(ans==true)
    {
        cout<<str<<" is palindrome ";
    }
    else{
        cout<<str<<" is not a palindrome ";
    }
}
