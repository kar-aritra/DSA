// syntax of a class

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
    };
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

    // static memory
    aNIMAL ramesh;
    // accessing it to modify value
    ramesh.age = 34;
    ramesh.name = "lion";
    cout << "age of ramesh is =" << ramesh.age << endl;
    cout << "name of ramesh is =" << ramesh.name << endl;
    ramesh.sleep();
    ramesh.eat();

    ramesh.setWeight(57);
    cout << "weight of ramesh = " << ramesh.getWeight() << endl;

    return 0;
}
