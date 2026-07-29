//odd occuring element

#include<iostream>
#include<vector>
using namespace std ;

int searchOdd(vector<int>arr )
{
    int s = 0;
    int e = arr.size() -1 ;
    int mid = s + (e-s)/2;
    int ans = -1 ;
    while(s <= e)
    {
        if(s == e )
        {
            return s ;
        }
        else if(mid % 2 == 0)
        {
            if(arr[mid]== arr[mid + 1 ])//left section
            {
                //right search
                {
                    s = mid + 2 ;
                }
            }
            else 
            {
                e = mid ;
            }
        }
        else // mid == odd
        {
            if(arr[mid] == arr[mid - 1 ])
            {
                s = mid + 1 ;
            }
            else 
            {
                e = mid -1 ;
            }
        }
        mid = s + (e-s)/2;
    }
    return -1 ;
}
int main()
{
    vector<int>arr{3,3,7,7,10,11,11};
    int ans = searchOdd(arr);
    cout<<"index = "<<ans<<endl ;
    cout << "answer is "<< arr[ans]<<" ";
}

