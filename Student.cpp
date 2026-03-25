#include<iostream>
#include<string>
using namespace std;
class Student
{
    
public:
    string name; //fields
    int age;
    int id;
    int mobno;
     Student(int _id, int _age, string _name, int _mobno)  //ctor
    {
        id=_id;
        age=_age;
        name=_name;
        mobno=_mobno;
         cout << "Student paremeterized ctor called" << endl;
    }
    void study() //method
    {
        cout<<"Student is studying "<<endl;
    }
    void sleep()
    {
        cout<<"Student is sleeping "<<endl;
    }
    void dancing()
    {
        cout<<"Student is dancing "<<endl;
    }
};
main()
{
    Student s1(1001, 12, "Chota Bheem",123456);
    Student s2(1002, 15, "Astha Tapariya",345678);
    cout<<s1.id<<"\t"<<s2.id<<endl;
    cout<<s1.age<<"\t"<<s2.age<<endl;
    cout<<s1.name<<"\t"<<s2.name<<endl;
    cout<<s1.mobno<<"\t"<<s2.mobno<<endl;
    s1.study();
    s1.sleep();
    s1.dancing();
}


