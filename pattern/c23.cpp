#include<iostream>
using namespace std;
main()
{
    int i,j,n,num=1;
    cin>>n;
    for ( i = 1; i<=n; i++)
    {
        for(j = 1; j <= i; j++)
        {
            cout<<num;
            num++;
        }
        cout<<endl;
        int start=n;
        for ( i = n; i >=1; i--)
        {
            for ( j = 1; j <=i; j++)
            {
                cout<<num;
                num++;
            }
            start=start-(n-i-1);
            cout<<endl;
        }
        
    }
}