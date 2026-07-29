//Display area of a circle
#include<iostream>
using namespace std ;
double areaCircle(double r)
{
    double area = 3.14*r*r;
    return area;
}

int main()
{
    double r;
    cout<<"enter the radius of a circle "<<endl;
    cin>>r;

    double circleArea= areaCircle(r);
    cout<<"area of the circle = "<<circleArea;

}