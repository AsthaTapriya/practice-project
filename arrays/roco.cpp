#include<iostream>
using namespace std;
/*void Rowwise(int a[3][3],int row,int col)
{
    int i,j,sum;
   for ( i = 0; i < 3; i++)
   {
        sum=0;
        for ( j = 0; j <3 ; j++)
        {
            sum=sum+a[i][j];
        }
        cout<<"Sum of "<<i<<" row is::"<<sum<<endl;
   }
   
}*/
void Colwise(int arr[3][3],int row, int col)
{
     int i,j,sum=0;
   for ( i = 0; i < col; i++)
   {
        sum=0;
        for ( j = 0; j<col ; j++)
        {
            sum+=arr[j][i];
        }
        cout<<"Sum of "<<i<<" column is::"<<sum<<endl;
   }
    
}
main()
{
    int arr[3][3]={{10,20,30},{40,50,60},{70,80,90}},r,c;
    //Rowwise(arr,3,3);//
    cout<<endl;
    Colwise(arr,3,3);
}