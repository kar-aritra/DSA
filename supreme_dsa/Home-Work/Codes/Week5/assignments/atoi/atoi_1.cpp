// solution 2 
class Solution {
public:
    int myAtoi(string s) {
        int size =s.size();
        int i=0;
        bool isNeg= false;
        int ans =0;
        while(s[i]==' ' && i<size)
        {
            i++;
        }
        if(i<size)
        {
            if(s[i]=='-')
            {
                isNeg = true ;
                i++;
            }
            else if(s[i]=='+')
            {
                isNeg = false;
                i++;
            }
            // if(s[i]=='+')
            // {
            //     isNeg = false;
            //     i++;
            // }
            // if we want only 1 if condiiton to get executed always use in else if
            // format , nahi toh if we want multiple if-else to get execute in a
            // single iteration use in if , if is type ka format 
            // example 1 
            // if (condition1) {
            //     // Block for condition 1
            // }

            // if (condition2) {
            //     // Block for condition 2
            // }
            // use it to execute multiple if condition at a time
            // example 2 
            // if (condition1) {
            //     // Block for condition 1
            // }
            // else if (condition2) {
            //     // Block for condition 2
            // }
            // else if (condition3) {
            //     // Block for condition 3
            // }
            // // Other code
            // use it if you want to execute only  1 if condition at a time .
        }
        while(i<size && isdigit(s[i]))
        {
            char ch = s[i];
            if(ans>INT_MAX/10 || (ans==INT_MAX/10 && s[i] >'7' ))
            {
                if(isNeg)
                {
                    return INT_MIN;
                }
                else
                {
                    return INT_MAX;
                }
            }
            ans = ans*10 + int(ch-'0');
            i++;
        }
        if(isNeg)
        {
            return -ans;
        }
        return ans ;   
    }
};