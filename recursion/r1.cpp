#include<iostream>
using namespace std;
void returnNumbers(int i)
{
    //base case
        if(i >5)
        {
                return;
        }
        //recursive call
        returnNumbers(i+1);
         cout<<i<<"\t";
}

main()
{
        int i = 1;
        returnNumbers(i);
}

//if  wants print simple counting just swap call and logic's place in function