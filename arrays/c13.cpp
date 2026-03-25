#include<iostream>
using namespace std;
struct Student
{
    char name[10];
    int roll;
    float marks;
};
main()
{
    struct Student a[10];
    int i;
    for ( i = 0; i <2; i++)
    {
        cout<<"Enter name of student::";
        cin>>a[i].name;
        cout<<"Enter name of student::";
        cin>>a[i].roll;
        cout<<"Enter name of student::";
        cin>>a[i].marks;
    }
    for ( i = 0; i <2; i++)
    {
        cout<<"\n Name::"<<a[i].name;
        cout<<"\n Roll no.::"<<a[i].roll;
        cout<<"\n Marks::"<<a[i].marks;
    }
}