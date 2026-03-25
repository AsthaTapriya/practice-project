// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;
int main() {
    int n = 10;
    int i = 1;
    while(i <=n)
    {
        if(i==1)cout<<i;
        if(i%2==0 || i%3==0 || i%5==0)
        {
            cout<<i;
        }
        i++;
    }
    return 0;
}