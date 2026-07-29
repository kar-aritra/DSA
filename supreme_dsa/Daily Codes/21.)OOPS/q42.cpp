// can a constructor be made private 

#include<iostream>
using namespace std ;

class A{
    int weight ;
    public:
        A(int a ):weight(a){};
        int getWeight()const{
            return weight;
        }
        void setWeight(int val){
            this->weight=val;
        }
};

int main()
{
    A a(5);
    cout<<a.getWeight()<<endl;

    return 0;
}