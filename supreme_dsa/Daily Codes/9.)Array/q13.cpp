//does pass by value apply in array check
#include<iostream>
using namespace std ;

int printArray(int arr[], int size)
{
    for(int i =0; i<size;i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}
int incArray(int brr[], int size)
//int incArray(int arr[], int size)
{
    brr[0]=brr[0]+10;
    cout<<"printing the incremented here="<<endl;
    printArray(brr, size );
}
int main()
{
    int arr[]={15,9};
    int size =2;
    incArray(arr,size);
    cout<<"printing that of the main function="<<endl;
    printArray(arr,size);

    return 0;
}
//whenever we pass an array through a function we should pass its 
//size also. 
//        - important practise
//so in array only pass by reference applies, not pass by value
// that's why changes in the original array takes place not
// in any sort of it's copy. 