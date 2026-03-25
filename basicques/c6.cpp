#include<iostream>
using namespace std;
main()
{
    int num,i;
    cout<<"Prime nos. between 1 to 100 \n";
    for ( num = 1; num <= 100; num++)
    {
        for ( i = 2; i < num; i++)
        {
            if (num%i==0)
            {
                break;
            }
        }
    if (i==num)
    {
        cout<<"\t"<<num;
    }
    }
}