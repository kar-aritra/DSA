// pointers with functions 
#include<iostream>

using namespace std ;

void solve(int arr[])
{
    cout <<"size of arr in solve function = "<< sizeof(arr)<<endl;
}
// so solve function ke ander 4 aa rha hai , maatlab the array acts as 
// a pointer here , and abb pass by reference ka maatlab samjho yahi thaa 
// 
int main()
{
    int arr[10]={1,3,6,9};
    cout <<"size of arr in main fucntion = "<< sizeof(arr)<<endl;
    solve(arr);

    return 0;
}