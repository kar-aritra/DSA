// destrcutor 

#include <iostream>
using namespace std;

class Animal
{
private:
    int weight;

public:
    int age;
    string name;

    // fetching weight
    int getWeight()
    {
        return weight;
    };
    // setting weight
    void setWeight(int w)
    {
        weight = w;
    }

    void print()
    {
        cout<<this->age<<" "<<this->name<<" "<<this->weight<<" "<<endl;
    }

    ~Animal()
    {
        cout<<"i am destructor "<<endl;
    }
};

int main()
{
    cout<<"a object creation "<<endl;
    Animal a ;
    a.age= 34 ;

    cout<<"b object creation "<<endl;
    Animal* b= new Animal ;
    b->age = 35;
    // manually calling 
    delete b;

    return 0;
}