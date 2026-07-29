// const in function2 

#include<iostream>
using namespace std ;

class A{
    int x ;
    int *y ;
    public:
        A()
        {
            x =0;
            y = new int(0);
        }
        A(int a , int b )
        {
            x =a;
            y=new int(b);//although we alloted space for y in default constructor
            // we still need to allot it again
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
            *y= val;
        }
};
void printing(const A& obj)
{
    cout<<obj.getX()<<" "<<obj.getY()<<endl;
}
int main()
{
    A obj(6,8);
    printing(obj);

    return 0;
}
