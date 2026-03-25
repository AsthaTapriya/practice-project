#include<iostream>
using namespace std;
int count(string str , int size)
{
    int wc = 1;
    for(int i = 0 ; i<size ; i++)
    {
        if(str[i]== ' ')
        {
            wc++;
        }
    }
    return wc;
}
main()
{
    string str;
    cout<<"Enter a string : ";
    getline(cin , str);
    int size = str.size();
    int ans = count(str , size);
    cout<<"Total count of words in "<<endl<<str<<" is: "<<endl<<ans;
}