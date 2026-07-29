//by precision 

#include<iostream>

using namespace std ;

int findSqRoot(int n)
{
    int target =n;
    int s =0; int e = n;
    int mid = s + (e-s)/2;
    int ans = -1;
    while(s<=e)
    {
        if(mid* mid == target)
        {
            return mid ;
        }
        else if(mid*mid > target)
        {
            //left search
            e = mid -1;
        }
        else
        {
            ans = mid ;//stored it just in case 
            //right searching to find more accurate answer if possible
            s = mid + 1;
        }
         mid = s + (e-s)/2;
    }
    return ans ;
}

int main()
{
    int n;
    cout<<"the square root we want to find "<<endl;
    cin>>n ;

    int ans = findSqRoot(n);
    // cout<<"square root is "<<ans;

    int precision;
    cout<<"enter precision="<<endl;
    cin>>precision ;

    double finalAns = ans;

    double step =0.1;
    for(int i =0; i< precision ; i ++)
    {
        for(double j = finalAns ; j*j<=n; j= j+ step)
        {
            finalAns = j;
        }
        step = step/10;
    }

    cout<<"finalAnswer="<<finalAns <<endl;
}