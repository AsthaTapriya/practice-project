#include<iostream>
using namespace std;
int countDigits(int digit , int len)
{
    int mod = 0;
        if(digit == 0)
        {
                return len;
        }
        mod = digit%10;
        countDigits(digit/=10 , len+1);
}

main()
{
        int digit;
        cin>>digit;
        int res = countDigits(digit , 0);
        cout<<"Size of number is : "<<res;
}