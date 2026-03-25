#include<iostream>
using namespace std;
bool isEven(int num)
{
    return(num & 1)==0;
}
bool isOdd(int num)
{
    return(num & 1)==1;
}
main()
{
    int no;
    cin>>no;
    if(isEven(no))
    {
        cout<<"Number "<<no<<" is even ";
    }
    else if(isOdd(no)){
        cout<<"Number "<<no<<" is odd ";
    }
}