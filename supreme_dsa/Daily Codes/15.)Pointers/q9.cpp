// interesting way of indexing 
#include<iostream>
using namespace std ;
int main()
{
    int arr [5]= { 3,2,7,5,10};// so anytime we write something like that arr is a
    // pointer to the first locaation of the array
    for(int i=0; i< 5 ; i++)
    {
        cout<< i[arr]<<" ";
    }
    //reference matlab address,dereference matlab address pe jo value hai wahi batta do 
    return 0;
}