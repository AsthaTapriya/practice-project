#include<iostream>
using namespace std;
void leftArray(int a[3][4], int r, int c)
{
    int i,j,rowsum;
    for ( i = 0; i < 3; i++)
    {
        rowsum=0;
        for ( j = 0; j < 3; j++)
        {
            rowsum=rowsum+a[i][j];
        }
        cout<<rowsum<<" ";
    }

   int colsum;
    for ( i = 0; i < 3; i++)
    {
        colsum=0;
        for ( j = 0; j < 3; j++)
        {
            colsum=colsum+a[i][j];
        }
        cout<<colsum<<" ";
    }

    int dsum1=0,dsum2=0;
    for ( i = 0; i < 3; i++)
    {
        for ( j = 0; j <3; i++)
        {
            if(i==j)
            {
                dsum1=dsum1+a[i][j];
            }
            if(i+j==2)
            {
                dsum2=dsum2+a[i][j];
            }
        }
    }
    cout<<dsum1;
    cout<<dsum2;

}

main()
{
    int a[3][4]={{4,3,8,4},{9,5,1,9},{2,7,6,2}};
    int r=3,c=4;
    leftArray(a,r,c);
}
