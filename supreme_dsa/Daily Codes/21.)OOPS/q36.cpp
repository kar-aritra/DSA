// static member functions
#include<iostream>
using namespace std ;

class A{
    public:
        int x , y ;
        // A(int val1 , int val2)
        // {
        //     this->x=val1;
        //     this->y=val2;
        // }
        void print()const{
            cout<<"x= "<<this->x<<endl<<"y= "<<this->y<<endl;
        }
};

int main()
{
    A obj1 ={2,6};
    A obj2 ={4,9};
    // A obj1(4,7);
    // A obj2(6,2);
    obj1.print();
    obj2.print();

    return 0;
}