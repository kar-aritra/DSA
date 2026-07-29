// how to bypass const

#include<iostream>
using namespace std ;

class A{
    mutable int x ;// mutable is done to bypass const
    int* y ;
    int z ;
    public:
        A(int a , int b , int c=23 ) 
        {
            this->x = a ;
            y = new int(b);
            this->z = c ;
        }
        int getX() const
        {
            x = 567;
            return x ;
        }
        void setX(int val)
        {
            this->x = val;
        }
        int getY()const 
        {
            return *y ;
        }
        void setY(int val)
        {
            y = &val;
        }
        int getZ()const
        {
            return z;
        }
        void setZ(int val)
        {
            this->z = val;
        }
};

void Print(const A& p)
{
    cout<<p.getX()<<" "<<p.getY()<<" "<<p.getZ()<<endl;
}

int main()
{
    A obj(5,8);
    Print(obj);
}
