//is virtual constructor possible

#include<iostream>
using namespace std ;

class Base{
    public:
        Base()
        {
            cout<<"ctor1"<<endl;
        }
        ~Base()
        {
            cout<<"Dtor1"<<endl;
        }
};

class Derived:public Base{
    public:
        Derived(){
            cout<<"ctor2"<<endl;
        }
        ~Derived(){
            cout<<"dtor2"<<endl;
        }
};

int main()
{
    Base *b = new Derived();

    delete b ;

    return 0;
}