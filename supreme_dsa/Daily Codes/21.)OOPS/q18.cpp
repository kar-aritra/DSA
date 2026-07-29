// operator overloading

#include<iostream>
using namespace std ;

class param{
    public:
        int value ;
        void operator+(param& obj)
        {
            int value1 = this->value;
            int value2 = obj.value;
            cout<< value2 - value1 ;
        }
};

int main()
{
    param obj1 , obj2;
    obj1.value=2;
    obj2.value=7;

    obj2+obj1;

    return 0;
}