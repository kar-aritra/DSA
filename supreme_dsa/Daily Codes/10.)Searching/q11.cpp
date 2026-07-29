// division using binary search

#include<iostream>

using namespace std ;

int binaryDivision(int dividend , int divisor )
{
    int s = 0 ;// s not equal to divisor as it will be wrong, do dry run; always 
    // start s from 0 to avoid error
    int e = abs(dividend) ;// abs ignores the negative sign
    int mid = s + (e-s)/2;
    int ans = -1 ;
    while(s<=e)
    {
        int l = abs (mid * divisor);
        if(l == abs(dividend))
        {
            ans = mid ;
            break;
        }
        else if(l > abs(dividend ))
        {
            //left search
            e = mid -1 ;
        }
        else 
        {
            // right search
            ans =  mid;
            s = mid + 1 ;
        }
        mid = s + (e-s)/2;
    }
    if((divisor<0 && dividend<0) || (divisor>0 && dividend>0))
    {
        return ans ;
    }
    else 
    {
        return -ans ;
    }
}

int main()
{
    int dividend ;
    cout<<"enter the dividend=";
    cin>> dividend ;
    int divisor ;
    cout<<"enter the divisor=";
    cin >> divisor ;

    int p = binaryDivision( dividend , divisor );
    cout << p ;
}