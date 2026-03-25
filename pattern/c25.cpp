#include<iostream>
using namespace std;
main()
{
    int i,j,sp,n;
    cin>>n;
    n=n/2;
    for (i=0 ; i <n; i++)
    {
        for ( sp = n; sp>i; sp--)
            cout<<" ";
            for ( j = 0; j <=i; j++)
            {
                cout<<"* "; 
            }
        cout<<endl;       
    }
     for (i=n ; i >=0; i--)
    {
        for ( sp = n; sp>i; sp--)
            cout<<" ";
            for ( j = 0; j <=i; j++)
            {
                cout<<"* "; 
            }
        cout<<endl;  
    }
}
