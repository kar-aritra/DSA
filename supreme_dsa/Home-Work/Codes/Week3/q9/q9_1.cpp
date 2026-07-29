//add 2 numbers represented by 2 array

string calc_Sum(int *a,int n,int *b,int m){
    // Complete the function
        int carry =0;
        string r;
        int i=n-1;// for a 
        int j= m-1; // for b
        int ans ;
        int digit ;
        while(i>=0 && j>=0)
        {
            ans = a[i]+b[j]+carry;
            carry = ans /10;
            digit = ans%10;
            r.push_back(digit + '0');
            i--;
            j--;
        }
        while(i>=0)
        {
            ans = a[i]+0+carry;
            carry = ans /10;
            digit = ans%10;
            r.push_back(digit + '0');
            i--;
        }
        while( j>=0)
        {
            ans = 0 + b[j]+carry;
            carry = ans /10;
            digit = ans%10;
            r.push_back(digit + '0');
            j--;
        }
        if(carry)
        {
            r.push_back(carry+ '0');
        }
        while(r[r.size()-1]== '0')
        {
            r.pop_back();
        }
        reverse(r.begin(), r.end());
        return r;
    }