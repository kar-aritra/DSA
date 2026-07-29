// static member function

#include<iostream>
using namespace std ;

class A{
    public:
        static int x , y ;
        static void print()
        {
            cout<<"x is = "<<x<<endl<<"y is = "<<y<<endl;
        }
};

int A::x ;// static int jaab bhi likho have to write this too
// sarvajanik karna hai 
int A::y ;

int main()
{
    A obj1 ;
    A::x=1 ;
    A::y=4;
    A::print();
    A::x=78;
    A::y=789;
    A::print();

    return 0;
}