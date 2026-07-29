//another approach 
#include<iostream>
using namespace std ;
int main()
{
    int arr[5]={1,7,4,9,3};
    int key = 10 ;
    bool flag =0;
    for(int i =0;i<5;i++)
    {
        if(arr[i]== key)
        {
            flag =1;
            break;// so that after milne ke baad the req element 
                  // we dont have to search farther 
        }
    }
    if(flag )
    {
        cout <<"found";
    }
    else 
    {
        cout <<"not found ";
    }

    return 0;
}