// for constructor

#include<iostream>
using namespace std ;

class Animal{
    public:
        Animal()
        {
            cout<<"I am inside animal constructor"<<endl;
        }
        virtual void speak()
        {
            cout<<"speaking"<<endl;
        }
};

class Dog:public Animal{
    public:
        Dog()
        {
            cout<<"I am inside dog constructor"<<endl;
        }
        void speak()
        {
            cout<<"barking"<<endl;
        }
};

int main()
{
    //Animal* a = new Animal;

    //Dog* b = new Dog ;// both getting called peak inheritance moment
    //Animal* a = new Dog();// dog ka obj , animal ka pointer so again 
    //both called 
    Dog* a =(Dog*)new Animal;// animal type ka obj so only animal called 

    return 0;
}
