#include<iostream>
using namespace std;
//parent class
class Person
{
    public:
        void walk()
        {
            cout<<"Person is walking "<<endl;
        }
};
class Teacher: public Person
{
    public:
        void teach()
        {
            cout<<"Teacher teaches us"<<endl;
        }
};
class Researcher: public Person
{
    public:
        void research()
        {
            cout<<" Researcher research something "<<endl;
        }
};
class Professor: public Teacher,public Researcher
{
    public:
    void bore()
    {
     cout<<"Professor is boring ";   
    }
};

main()
{
    Professor p1;
    p1.bore();
    p1.research();
    p1.teach();
    Teacher t1;
    t1.teach();
    t1.walk();
    Researcher r1;
    r1.research();
    r1.walk();
    Person pe1;
    pe1.walk();
    
}