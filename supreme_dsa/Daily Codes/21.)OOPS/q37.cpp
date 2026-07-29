// changing question 36 to static 

#include<iostream>
using namespace std ;

class A{
    public:
        static int x , y ;
        void print()const{
            cout<<"x is = "<< x <<endl<<"y is = "<<y<<endl;
        }
};

int A::x ;// static wale aar class ke saath , not with individual objects
int A::y ;

int main()
{
    A obj1 ;
    obj1.x = 4 ;
    obj1.y = 5 ;
    obj1.print();

    A obj2;
    obj2.x = 23;
    obj2.y = 56;
    obj1.print();
    obj2.print();

    return 0;
}