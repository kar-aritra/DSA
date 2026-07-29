#if !defined(BIRD_H)
#define BIRD_H
// This is a header guard. It prevents multiple inclusions of the same
// header file, which can cause errors. If BIRD_H is not defined, it will
// define it and include the contents of the file. Otherwise, the contents
// will be ignored.

#include<iostream>

using namespace std ;

class Bird
{
    public:
        virtual void eat()=0;
        virtual void fly()=0;// class that inherit this class has to implement 
        // pure virtual function 
};
// This defines an abstract base class named Bird. It contains two pure
// virtual functions, eat() and fly(), denoted by = 0. A pure virtual
// function makes the class abstract, meaning you cannot instantiate objects
// of this class directly. Classes that inherit from Bird must provide
// implementations for these functions.

class sparrow:public Bird{
    private:
        void eat()
        {
            cout<<"sparrow is eating"<<endl;
        }
        void fly()
        {
            cout<<"sparrow is flying"<<endl;
        }
};
class eagle:public Bird{
    private:
        void eat()
        {
            cout<<"eagle is eating"<<endl;
        }
        void fly()
        {
            cout<<"eagle is flying"<<endl;
        }
};

#endif
// This marks the end of the header guard. If BIRD_H was not previously
// defined, it is now, ensuring the file's contents are only included once