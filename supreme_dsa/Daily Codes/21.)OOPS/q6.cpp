// constructor

#include <iostream>
using namespace std;

class aNIMAL
{
    // state or properties
private:
    int weight;

public:
    // matlab iske  iche saree public hai
    int age;
    string name;

    // constructor
    aNIMAL()
    {
        cout<<"constructor called"<<endl;
    }
    // it is a default constructor

    // behaviour
    void eat()
    {
        cout << "eating" << endl;
    }
    void sleep()
    {
        cout << "sleeping" << endl;
    }
    // fetching weight
    int getWeight()
    {
        return weight;
    };
    // setting weight
    void setWeight(int w)
    {
        weight = w;
    }
};
int main()
{
    // object creation 

    // dynamic memory
    aNIMAL *ramesh = new aNIMAL;// object create hote hai bydefault constructor
    // is called 
    (*ramesh).age=15;
    (*ramesh).name = "NilliBOy";// since ramesh is an address we need (*ramesh)
    // to dereference the address 

    // another way 
    ramesh->age =14 ;
    ramesh->name ="ffwfwe";

    cout<<"age is = "<<(*ramesh).age;
    cout<<endl<<"name is = "<<(*ramesh).name;

    return 0;
}
// even if we don't create a constructor , a constructor is still created 
// bydefault and jaab we created constructor by ourself the bydefault one gets
// overrided by our newly created constructor