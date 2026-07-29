// macros

#include<iostream>
#define PI 3.1456
#define maxx(x,y)(x>y?x:y)

using namespace std ;

float area(float rad)
{
    return PI * (rad) * (rad);
}
int main()
{
    int rad ;
    cin>> rad ;
    cout<< area(rad);
    int a = 3 ;
    int b = 5 ;
    cout<<maxx(a,b);

    return 0;
}