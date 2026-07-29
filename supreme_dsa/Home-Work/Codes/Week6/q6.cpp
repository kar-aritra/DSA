#include<iostream>
using namespace std ;
int main()
{
    int a [4]={1,2,3,4};
    int *p = a++;// we cant change anything that is stored in stack memory 
    // only the heap memory things i.e. dynamic memory ones can be changed 
    cout<< *p << endl;

    return 0;
}