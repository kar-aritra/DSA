// copy constructor

#include<iostream>
using namespace std ;

class Animal{
        private:
        int weight ;
        public:
            int age ;
            string name ;

        Animal()
        {
            this->age = age ;
            this->weight=weight;
            this->name=name;
            cout<<"hi"<<endl;
        }
        // copy constructor 
        Animal(Animal& obj)// pass by reference to avoid infinite loop
        {
            this->age = obj.age;
            this->name = obj.name;
            this->weight = obj.weight;
            cout<<"copy constructor is called "<<endl;
        }
    };

int main()
{
    Animal a ;

    // object copy 
    Animal c = a ;
    Animal d(c);
    return 0;
}