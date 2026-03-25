#include<iostream>
using namespace std;
main()
{
    int i,pno=2;
    for ( i = 1; i <= 100; i++)
    {
        pno=2;
        while (pno<i)
        {
            if (pno%i==0)
            {
                break;
            }
            pno++;
        }
    }
    if (pno==i)
    {
            cout<<"Prime nos. are \t"<<i;
    }
    
}
    
