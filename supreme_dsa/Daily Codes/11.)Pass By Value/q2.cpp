// another example of pass by value
#include<Iostream>
using namespace std ;

void print(int num )
{
    num ++;
    ++num;
    cout<<"in the function="<< num<<endl;
    --num;
    cout<<"after the operation in the function="<<num<<endl;
}

int main()
{
    int num = 12 ;
    num ++;
    ++num;
    cout<<"before calling the function="<<num<<endl;
    print (num);
    cout<<"after calling the fucntion="<<num<<endl;
    --num;
    cout<<"after the operation="<<num<<endl;
    return 0;
}