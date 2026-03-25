#include<iostream>
#include<limits.h>
using namespace std;
void sub(string str, string out, int index)
{
    if (index>=str.length())
    {
        cout<<"--"<<out<<"  ";
        return;
    }
    char ch=str[index];
    //if want to include//
    out.push_back(ch);
    sub(str,out,index+1);
    //if want to exclude
    out.pop_back();
    sub(str,out,index+1);
    
}
/*int seg(int n,int x,int y,int z)
{
    if(n==0) return 0;
    if (n<0) return INT_MIN;
    int op1=1+seg(n-x,x,y,z);
    int op2=1+seg(n-y,x,y,z);
    int op3=1+seg(n-z,x,y,z);
    int finalAns=max(op1,max(op2,op3));
    return finalAns; 
}*/
main()
{
    string str= "abcdefg";
    string output="";
    int index=0;
    sub(str,output,index);
   // int n=5,x=5,y=3,z=2;//
    //int res=seg(n,x,y,z);//
    //cout<<"Final Answer is:: "<<res;//
}