//total no of occurence of an element in an array by binary search

// 1.we can do it by linear search
// 2. in binary search do it by the formula -- = 
// last occurence - first occurence + 1;

// using simple iteration
// #include<iostream>
// using namespace std ;
// int main()
// {
//     int arr []={ 1, 2, 3 ,4 ,6 ,7 ,8 ,9};
//     int n =9;
//     int ans =0;
//     for(int i =0; i<n-1 ; i++)
//     {
//         ans = ans + arr[i];
//     }
//     int q = n * (n+1 )/2;
//     cout<<"answer is ="<< q - ans ;
    
//     return 0;
// }

//find the missing number in a sorted array 
// using binary search
#include<iostream>
using namespace std ;
int main()
{
    int  arr []={ 1,2, 3 ,4 ,5,6 ,7 ,8 };
    int n =8;
    int start =0;
    int end = n-1 ;
    int mid = start + (end - start )/ 2 ;
    int ans = -1;
    while ( start <= end )
    {
        if(arr[mid]  != mid + 1 )
        {
            end = mid -1 ;
        }
        else 
        {
            start = mid + 1 ;
        }
        mid = start + (end - start )/2 ;
    }

    cout<< "our answer="<< start + 1  ;

    return 0;
}