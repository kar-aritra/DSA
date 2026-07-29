// default argument 

#include<iostream>
using namespace std ;

class A{
    int x ;
    int* y ;
    int z ;
    public:
        A(int a , int b , int c=23 )// this is a default argument so main function
        // call mai likhne ki zarurat nahi , and isko last mai likhna
        {
            this->x = a ;
            y = new int(b);
            this->z = c ;
        }
        int getX()
        {
            return x ;
        }
        void setX(int val)
        {
            this->x = val;
        }
        int getY()
        {
            return *y ;
        }
        void setY(int val)
        {
            y = &val;
        }
        int getZ()
        {
            return z;
        }
        void setZ(int val)
        {
            this->z = val;
        }
};

void Print(A& p)
{
    cout<<p.getX()<<" "<<p.getY()<<" "<<p.getZ()<<endl;
}

int main()
{
    A obj(5,8);
    Print(obj);
}