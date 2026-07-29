// function overriding

#include<iostream>
using namespace std ;

class Animal{
    public:
        void speak()
        {
            cout<<"speaking"<<endl;
        }
};

class Dog:public Animal{
    public:
        // overiding
        void speak()
        {
            cout<<"barking"<<endl;
        }
};

int main()
{
    Animal a1 ;
    a1.speak();

    Dog d1 ;
    d1.speak();

    return 0;
}