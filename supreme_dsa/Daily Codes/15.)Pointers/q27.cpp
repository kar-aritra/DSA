// pointer to an array
#include<iostream>
using namespace std ;
int main()
{
    int array[10]={1,2,3,4,5,6,7,8,9,10};
    int (*ptr)[10]=&array;
    // cout<<ptr;
    // cout<<*ptr ;
    // cout<<endl<<&array[0]; these 3 lines gives the same address
    cout<<(*ptr)[0]<<endl;
    cout<<(*ptr)[2]<<endl;// we have to write like this because the
    // parenthesis around *ptr are necessary because the dereference 
    // operator * has a lower precedence than the array subscript 
    // operator []

    return 0;
}