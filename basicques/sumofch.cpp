#include<iostream>
using namespace std;
main()
{
    int sum = 0;
    int num;
    char ch = 'y';
    while(ch == 'y')
    {
        cout<<"Enter a number::";
        cin>>num;
        sum = sum + num;
        cout<<"Do you want to add more (y/n)::"<<endl;
        cout<<"Enter choice :";
        cin>>ch;
        if(ch == 'y')
        {
            cout<<"Enter numbers::";
            cin>>num;
            sum = sum + num;
        }
        else
        {
            break;
        }
    }
    cout<<"Sum is ::"<<sum;

}