// private constr of que 42

#include<iostream>
using namespace std ;

class A{
    int weight ;
    A(int a):weight(a){};
    public:
        int getWeight()const{
            return weight;
        }
        void setWeight(int val){
            this->weight=val;
        }
        friend class getterA;
};

class getterA{
    int count ;
    public:
        A get(int w){// return type is A
            return A(w);
        }
};

int main()
{
    getterA obj;
    A obj2 = obj.get(5);
    cout<<obj2.getWeight()<<endl;
    
    return 0;
}