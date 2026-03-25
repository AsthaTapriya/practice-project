#include<iostream>
using namespace std;
void Transpose(int a[][3],int row,int col)
{
    int i,j,y;
    for ( i = 0; i < 2; i++)
    {
        for ( j = i; j < 3; j++)
        {
            
            y=a[i][j];
            a[i][j]=a[j][i];
            a[j][i]=y;
        }   
    }
    for ( i = 0; i < 2; i++)
    {
        for ( j = 0; j < 3; j++)
        {
            cout<<a[i][j]<<" ";
        }
        cout<<"\n";
    }
}
main()
{
    int arr[2][3]={{10,20,30},{40,50,60}},r,c;
    Transpose(arr, r,c);
}