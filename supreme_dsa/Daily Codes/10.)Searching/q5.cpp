// in built function for last and first occurence 

#include<iostream>
#include<vector>
#include<algorithm>

using namespace std ;

int main()
{
    vector<int>v{1,2,3,3,3,3,3,4,5,6,7,8,8,8,8,9};
    int target =  3;
    auto ans = lower_bound (v.begin(),v.end(),target);// lower_bound returns an iterator pointing to the
    // first element that is not less than the target.
    cout <<ans - v.begin()<<endl ;// substracting address to find the position by 
    // finding the numbers present in between

    auto ans1 = upper_bound(v.begin(),v.end(),target); // upper_bound returns an iterator to the first 
    // element that is strictly greater than the target.
    cout<<(ans1 -1 ) - v.begin();// Subtracting 1 from ans1 moves the 
    // iterator back to the last element of the range.

    // we are using auto as lower_bound & upper_bound returns iterator which is a pointer so we can't use
    // int . and we are using auto.

}
// thats how we write lower and upper bound fucntions just remember 