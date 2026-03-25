#include<iostream>
using namespace std;
main()
{
    char al;
    cout<<"Enter charecter. ";
    cin>>al;
    if((al>='A' && al<='Z')||(al>='a'&& al<='z'))
    {
        cout<<al<<" is charecter";
    }
    else
    {
        cout<<al<<" is not charecter ";
    }
}