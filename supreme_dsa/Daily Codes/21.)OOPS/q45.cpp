// is virtual destructor possible

#include<iostream>
using namespace std ;

class Base {
    public:
        Base()
        {
            cout<<"base ctor"<<endl;
        }
        virtual ~Base()
        {
            cout<<"base dtor"<<endl;
        }
};

class Derived: public Base{
    int *a ;
    public:
        Derived()
        {
            a = new int[1000];
            cout<<"derived ctor"<<endl;
        }
        ~Derived()
        {
            delete[] a ;
            cout<<"derived dtor"<<endl;
        }
};

int main()
{
    Base *b = new Derived();

    delete b ;

    return 0;
}
// so use derived dtor in case of base and derived patterns all the time 