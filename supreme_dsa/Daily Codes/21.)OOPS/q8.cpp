// parameterised constructor

#include<iostream>
using namespace std ;

class Animal
{
    private:
        int weight ;
    public:
        int age ;
        string name ;

    Animal()
    {
        this->age =78;
        this->weight =0;
        this->name ="";
        cout<<"age is = "<<age<<endl;
        cout<<"defualt constructor is called "<<endl;
    }
    Animal(int age )
    {
        this->age = age ;
        cout<<"parametrised constructor is called "<<endl;
    }
    Animal(int age , int weight )
    {
        this->age = age ;
        this->weight = weight ;
        cout<<"parametrised constructor2 is called "<<endl;
    }
};

int main()
{
    Animal lion;
    Animal * deer = new Animal(12);
    Animal * rohit = new Animal(37,75);

    return 0;
}