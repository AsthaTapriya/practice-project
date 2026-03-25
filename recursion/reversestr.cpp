#include<iostream>
#include<string>
using namespace std;
void reverseS(string &str,int i,int j)
{
    int temp;
    if(i>=j)
    {
        return;
    }
    temp=str[i];
    str[i]=str[j];
    str[j]=temp;
    reverseS(str,i+1,j-1);
}
main()
{
    string str="abcdef";
    reverseS(str,0,str.size()-1);
    cout<<str<<"\t";

}