// given rod of length N , find max number of segments we can make of this rod 
//  provided the segments are of length x , y ,z  
#include<iostream>
#include<climits>
using namespace std ;

int recurse(int n , int x , int y , int z)
{
    if(n==0)
    {
        return 0;
    }
    if(n<0)
    {
        return INT_MIN;
    }
    int ans1 =recurse(n-x,x,y,z)+1;
    int ans2 = recurse(n-y,x,y,z)+1;
    int ans3 = recurse(n-z,x,y,z)+1;
    int ans =max(ans1,max(ans2,ans3));
    return ans ;
}

int main()
{
    int length;
    cout<<"enter the length ";
    cin>>length;
    int x ;
    cout<<"enter the value of  x =";
    cin>>x ;
    int y ;
    int z ;
    cout<<"enter the value of y =";
    cin>>y;
    cout<<"enter the value of z =";
    cin>>z ;
    cout<<"the pairs are ="<<recurse(length,x,y,z);

    return 0;
}