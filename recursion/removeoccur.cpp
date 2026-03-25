#include<iostream>
using namespace std;
void removeOccurence(string str , char ch,int i)
{
        if(i > str.size()) return;
        //logic
        if(str[i]!= ch)
        {
              cout<<str[i];
        }
        removeOccurence(str , ch , i+1);
}

main()
{
        string str;
        cin>>str;
        char ch;
        cout<<"Input charecter: ";
        cin>>ch;
        removeOccurence(str , ch , 0);
}
