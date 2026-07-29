// encapsulation code

#include<iostream>
using namespace std ;

class Animal{
    public:
        int age ;
        int weight ;

        void eat()
        {
            cout<<"eating"<<endl;
        }
};

int main()
{
    Animal lion ;
    lion.eat();

    return 0;
}