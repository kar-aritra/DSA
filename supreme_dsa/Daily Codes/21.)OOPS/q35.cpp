// question 33 another way
#include<iostream>
using namespace std ;

class A{
    public:
        int x ;
        int *y;
        A(int val1,int val2):x(val1),y(new int(val2)){};
        ~A()
        {
            delete y ;
        }
        void print()const{
            cout<<"value of x = "<<x<<endl<<"value of y = "<<y<<endl<<"value of *y = "<<*y<<endl;
        }
};

int main()
{
    A obj1(5,8) ;
    cout<<"value of obj1 ="<<endl;
    obj1.print();

    A obj2 = obj1;
    cout<<"value of obj2 = "<<endl;
    obj2.print();

    int b = 67;
    obj2.y = &b ;

    cout<<"value of obj1 ="<<endl;
    obj1.print();
    cout<<"value of obj2 ="<<endl;
    obj2.print();

    return 0;
}