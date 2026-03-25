#include<iostream>
using namespace std;
int naturalNumSum(int i , int input , int sum)
{
        if(i > input) return sum;
        sum+=i;
        naturalNumSum(i+1 , input, sum);
}

main()
{
        int input;
        cin>>input;
        int ans = naturalNumSum(1, input, 0);
        cout<<ans;
}