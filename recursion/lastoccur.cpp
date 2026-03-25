#include<iostream>
using namespace std;
int lastOccur(string str , char ch , int i)
{
        if(i < 0) return -1;
        if(str[i] == ch)
        { 
                return i;
        }
        return lastOccur(str , ch , i-1);
}

main()
{
        string str;
        cin>>str;
        char ch;
        cout<<"Input Charecter: ";
        cin>>ch;
        int i = str.size()-1;
        int res = lastOccur(str , ch ,i);
        if(res == -1)
        {
                cout<<"Charecter not found";
        }
        else{
              cout<<"Last Occurence of  "<<ch<<" in "<<str<<"is located at index  :"<<res;
        }
}