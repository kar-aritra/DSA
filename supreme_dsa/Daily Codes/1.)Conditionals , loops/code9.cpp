// for each loop

#include<iostream>
#include<vector>

using namespace std ;

int main()
{
    vector<int> arr {10,23,12,56};
    for(int sd : arr)
    {
        cout<< sd <<" ";
    }
    cout <<endl;
}
// so here int is the data type , can use auto also , sd is the individual element 
// arr is the original vector 