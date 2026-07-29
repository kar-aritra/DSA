// const in function 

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
        int getX()const {// syntax aisa hi hai 
            // x = 56;//not possible as function ke phele const hai so no modify
            return x ;
        }
        void set(int val){
            this->x= val;
        }
        int getY() const {
            int f = 45 ;
            // y=&f ;// not possible as it is const so no modification
            return *y ;
        }
        void setY(int val){
            *y= val;
        }
};

int main()
{
    A obj;
    cout<< obj.getX()<< endl;
    cout<< obj.getY()<< endl;

    return 0;
}
