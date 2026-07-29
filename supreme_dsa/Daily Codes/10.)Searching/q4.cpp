//last occurence 
#include<iostream>
#include<vector>

using namespace std ;

int lastOccu(vector<int>v , int target )
{
    int size = v.size();
    int s=0;
    int e = size -1;
    int mid = s+ (e-s)/2;
    int ans =-1;
    while(s<=e)
    {
        if(v[mid]==target)
        {
          ans = mid ;
          // searching in right for last occurence 
          s = mid +1;  
        }
        else if( target < v[mid])
        {
            // left search 
            e = mid -1;
        }
        else if(target > v[mid ])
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
    int target =  19;

    int ans = lastOccu(v,target);
    cout<<ans;

}