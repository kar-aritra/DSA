//reverse of an integer
/* int reverse(int x) {
        int num=0;

        bool isNeg= false;
        if(x<=INT_MIN)
        {
            return 0;
        }
        if(x<0)
        {
            isNeg=true;
            x=-x;
        }
        while(x>0)
        {
            if(num>INT_MAX/10)
            {
                return 0;
            }
            int digit = x%10;
           num = num*10 + digit;
           x=x/10;
        }
        return isNeg ? -num : num;
        
    }*/