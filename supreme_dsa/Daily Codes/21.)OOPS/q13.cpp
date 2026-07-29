// perfect encaplusation

#include<iostream>
using namespace std ;

class Animal
{
    private:
        int age ;
        int weight ;
    public:
        int getter()
        {
            return this->age;
        }
        int setAge(int age)
        {
            this->age = age ;
        }
};

int main()
{
    Animal cat;
    cat.setAge(45);
    cout<<"age of cat is = "<<cat.getter();

    return 0;   
}