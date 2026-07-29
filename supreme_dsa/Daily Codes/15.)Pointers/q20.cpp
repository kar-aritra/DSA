// pointer in function in array
#include<iostream>
using namespace std ;
int update (int *a, int *b)
{
    *a = 100;
    *b = 200;

}
int main()
{
    int arr[4]={10,20,30,40};
    int *p = &arr[1];
    int *q = &arr[2];
    update(p,q);
    for(int i=0; i< 4 ; i++)
    {
        cout<<arr[i]<< " ";
    }

    return 0;
}