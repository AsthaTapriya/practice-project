#include<iostream>
using namespace std;
int tm(int e ,int h,int m)
{
    int tm;
    tm= e+h+m;
    return tm;
}
float per(int eng,int hin,int mat)
{
    int tot;
    float perc;
    tot=eng+hin+mat;
    perc=tot/300.0*100;
    return perc;
}
main()
{
    int en,hn,mt;
    cout<<"Enter English Marks::";
    cin>>en;
    cout<<"Enter Hindi Marks::";
    cin>>hn;
    cout<<"Enter  Maths Marks::";
    cin>>mt;
    cout<<"Total Marks:::"<<tm(en,hn,mt);
    cout<<"Total Percentage:::"<<per(en,hn,mt);
}