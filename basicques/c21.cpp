#include<iostream>
using namespace std;
void prime(int num)
{
    int a=2,no;
    for(no=1;no<=num;no++)
    {
        for(a=2;a<num;a++)
        {
            if(no%a==0)
                break;
        }
        if(a==no)
        {
             cout<<no<<"\t";
        }
    }
}
int main()
{
   int N;
   cin>>N;
   prime(N);
   return 0;
}