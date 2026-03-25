#include<iostream>
using namespace std;
main()
{
   int row,col,space;
        for (int row = 0; row<6; row++)
        {
            for (int space = 5; space>row; space--)
            {
                 cout<<" "; 
            }
            for (int col = 0; col<=row; col++)
            {
                cout<<"* ";
            }
            cout<<"\n";
        }    
}