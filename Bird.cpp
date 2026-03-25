#include<iostream>
using namespace std;
//parent class
class Bird
{
    public:
        int age,nol,weight;
        string color;
        
    void eat()
    {
        cout<<"Bird is sleeping "<<endl;
    }
    void fly()
    {
        cout<<"Bird is flying "<<endl;
    }

};

class Sparrow : protected Bird 
{
    public:
        Sparrow(int age,int nol, int weight, string color)
    {
        this->age=age;
        this->nol=nol;
        this->weight=weight;
        this->color=color;
    }
        int getweight()
        {
            return this->weight;
        }
        void grassing()
        {
            cout<<"Sparrow is grassing "<<endl;
        }  
};
class Pegion : public Bird
{
    public:
       Pegion(int _age,int _nol, int _weight, string _color)
    {
        age=_age;
        nol=_nol;
        weight=_weight;
        color=_color;
    }
    void guttering()
    {
        cout<<"Bird is guttering "<<endl;
    }
};
main()
{
    Sparrow s(12,4,13,"Brown");
    
    s.grassing();
   
    Pegion p(14,3,18,"Red");
    cout<<p.nol<<endl;
    cout<<p.age<<endl;
    p.guttering();
    p.eat();
}
