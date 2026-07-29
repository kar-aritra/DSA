// shallow vs deep 
#include<iostream>
using namespace std ;

class A{
    public:
    int x ;
    int *y;
        A(int val1, int val2):x(val1),y(new int(val2)){}

        // // default dumb copy constructor:it does shallow copy
        // A(const A &obj)
        // {
        //     x=obj.x;
        //     y=obj.y;
        // }
        
        A(const A& obj)// smart copy constructor :deep copy
        {
            x=obj.x;
            // y=new int(*(obj.y)); // this is also a valid way 
            y=new int(*obj.y);//*obj.y is int type as y is int type
            // obj.y is an int* type here 
            // obj1.print() void type here as print is a void function
        }
        void print()const{
            cout<<"value of x = "<<x<<endl<<"value of y = "<<y<<endl
            <<"value inside of y = "<<*y<<endl;
        }
};

int main()
{
    A obj1(3,7);
    cout<<"printing the value of obj1 = "<<endl;
    obj1.print();
    // copying the object
    // A obj2(obj1); // way 1 
    A obj2 = obj1;// copy constructor called

    cout<<"printing the value of obj2 = "<<endl;
    obj2.print();
    // changing the value of y 
    *obj2.y=23;
    cout<<"printing the value of obj1 = "<<endl;
    obj1.print();
    cout<<"printing the value of obj2 = "<<endl;
    obj2.print();
    // so bhai dikkat toh hai obj2 mai change kiya , affect obj1 mai bhi ho rha hai 

    return 0;
}
