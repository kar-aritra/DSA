// leetocode 8
// solution 1 
class Solution
{
public:
    int myAtoi(string s)
    {
        long long int ans = 0;
        bool isNeg = false;
        int i = 0;
        while (s[i] == ' ')
        {
            ++i;
        }
        if (i < s.size() && (s[i] == '-' || s[i] == '+')) // always remember to write in this format in if-else condiiton to avoid run time error
        {
            if (s[i] == '-')
            {
                isNeg = true;
            }
            if (s[i] == '+')
            {
                isNeg = false;
            }
            ++i;
        }
        while (i < s.size() && isdigit(s[i]))
        {

            char ch = s[i];
            int a = int(ch - '0');
            if (ans > INT_MAX / 10 || (ans == INT_MAX / 10 && s[i] > '7'))
            {
                if (isNeg)
                {
                    return INT_MIN;
                }
                return INT_MAX;
            }
            ans = ans * 10 + a;
            ++i;
        }
        if (isNeg)
        {
            return -ans;
        }
        return ans;
    }
};