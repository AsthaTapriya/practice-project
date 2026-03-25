#include<iostream>
#include<string>
using namespace std;
int lastOccur(string str, int size,int i, char c)
{
    if(i<0)
    {
        return -1;
    }
    if (str[i]==c){
        return i;
    } 
    return lastOccur(str,size,i-1,c);
}
main()
{
    string str="abcddeeefgga";
    int size=str.size();
    int i=size-1;
    char l;
    cout<<"Enter charecter whom you want to find last occurence::";
    cin>>l;
    int recAns=lastOccur(str,size,i,l);
    if(recAns!=-1)
        cout<<"Last occurence of "<<l<< " is "<<recAns;

    
}