//binary search in a nearly sorted array

#include<iostream>
#include<vector>

using namespace std ;

int  binarySearch(vector<int> v, int size , int target)
{
    int s = 0;
    int e = size -1 ; 
    int mid = s + ( e - s )/2;
    while(s<=e)
    {
        if(v[mid]== target)
        {
            return mid ;
        }
        else if((mid -1) >=0 && v[mid - 1 ]== target)// mid -1 >=s is a bit more optimised 
        {
            return mid - 1 ;
        }//always be careful for index -1 due to negative index issues
        else if((mid + 1 < v.size()) && v[mid + 1 ]== target)//mid +1 < e is a bit more optimised 
        {
            return mid + 1 ;
        }// always be careful for index + 1 due to overflow issues
        else if( v[mid] > target)
        {
            //left search
            e = mid -2;
        }
        else 
        {
            // right search 
            s = mid + 2 ;
        }
        mid = s + ( e - s )/2;
    }
    return -1;
}
using namespace std ;
int main()
{
    vector<int>v{10,3,40,20,50,80,70};
    int size = 7;
    int target = 3 ;
    int a = binarySearch(v, size , target);
    cout << a ;
}