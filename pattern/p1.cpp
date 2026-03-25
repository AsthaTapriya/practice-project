#include<iostream>
using namespace std;
main()
{
   int row,col,n,num=1;
   cin>>n;
   for ( row = 0; row< n; row++)
   {
        for ( col = 0; col <=row; col++)
        {
            cout<<num;
            num++;
        }
        cout<<endl;
   }
   int start=num-n;
   for ( row = 0; row<n; row++)
   {
        for ( col = 0; col <=n-row-1; col++)
        {
            cout<<num;
            num++;
        }
        num=num-(n-row-1);
        cout<<endl;
   }
}