// upcasting, downcasting

#include<iostream>
using namespace std ;

class Animal{
    public:
        void speak()
        {
            cout<<"speaking "<<endl;
        }
};

class Dog :public Animal{
    public:
        void speak()
        {
            cout<<"barking"<<endl;
        }
};

int main()
{
    // upcasting
    Animal* a = new Dog;//parent class ka pointer,base class ka object
    a->speak();
    // downcasting
    Dog* p= (Dog*)new Animal;
    p->speak();
    //without virtual keyword in upcasting or downcasting always the pointer 
    //class member function is called 
    // with virtual keyword it always calls that of object class 
    return 0;
}