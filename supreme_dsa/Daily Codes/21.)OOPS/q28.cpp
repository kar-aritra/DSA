// const in function2 

#include<iostream>
using namespace std ;

class A{
    int x ;
    int *y ;
    int *z ;
    public:
        A()
        {
            x =0;
            y = new int(0);
            z = new int(0);
        }
        A(int a , int b )
        {
            x =a;
            y = new int(b);//although we alloted space for y in default
            // constructor we still need to allot it again
        } 
        A(int a , int b , int c )
        {
            x = a;
            y = new int(b);
            z = new int(c);
        }        
        int getX()const { 
            return x ;
        }
        void set(int val){
            this->x= val;
        }
        int getY() const {
            return *y ;
        }
        void setY(int val){
            y= &val;
        }
        int getZ() const {
            return *z ;
        }
        void setZ(int val){
            *z= val;
        }
};
void printing(const A& obj)
{
    cout<<obj.getX()<<" "<<obj.getY()<<" "<<obj.getZ()<<endl;
}
int main()
{
    A obj(6,8,9);
    printing(obj);

    return 0;
}
