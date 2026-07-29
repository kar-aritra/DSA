// copy constructor II

// syntax of a class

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
};

int main()
{
    Animal a ;
    a.age = 20;
    a.name ="BABBAR";
    a.setWeight(78);

    Animal b(a);
    cout<<"a->";
    a.print();
    cout<<"b->";
    b.print();

    a.name[0]='G';
    cout<<"a->";
    a.print();
    cout<<"b->";
    b.print();

    return 0;
}
