// initializing inside a constructor

#include <iostream>
using namespace std;

class Animal
{
private:
    int weight;

public:
    int age;
    string type;

    Animal()
    {
        this->weight = 0;
        this->age = 0;
        this->type = " ";
        cout << "constructor is called " << endl;
    }
};

int main()
{
    Animal sania;

    return 0;
}