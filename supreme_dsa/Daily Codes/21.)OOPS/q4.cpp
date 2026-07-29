// dynamic memory in class object 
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
    aNIMAL *ramesh = new aNIMAL;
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