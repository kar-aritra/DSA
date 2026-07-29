// find first occurence of an element in an array

#include<iostream>
#include<vector>

using namespace std ;

int firstOcc(vector<int>v, int target)
{
    int size = v.size();
    int s = 0;
    int e = size -1;
    int mid = s+ (e-s)/2;
    int ans =-1;
    while(s<=e)
    {
        if(v[mid]==target)
        {
            ans = mid ;
            //now seraching in left if it occured before
            e=mid-1;
        }
        else if(v[mid]>target)
        {
            //left search
            e=mid -1;
        }
        else if(v[mid]<target)
        {
            s = mid +1;
        }
        mid = s+ (e-s)/2;
    }
    return ans ;
}
int main()
{
    vector<int>v{1,2,3,3,3,3,3,4,5,6,7,8,8,8,8,9};
    int target = 3;

    int ans = firstOcc(v, target);
    cout<<"ans is="<<ans;
}