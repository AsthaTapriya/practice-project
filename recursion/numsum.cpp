#include<iostream>
using namespace std;
int digitSum(int digit , int sum)
{
        if(digit ==0)
        {
            return sum;
        }
        sum+= digit%10;
        digitSum(digit=digit/10 , sum);
}

main()
{
    int digit;
    cin>>digit;
    int res = digitSum(digit , 0);
    cout<<"Sum of digits are :"<<res;
}