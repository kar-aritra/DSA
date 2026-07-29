// leetcpde 917
// solution 1 
class Solution
{
public:
    string reverseOnlyLetters(string s)
    {
        int i = 0;
        int j = s.size() - 1;
        while (i <= j)
        {
            if ((65 <= s[i] && s[i] <= 90) || (97 <= s[i] && s[i] <= 122))
            {
                if ((65 <= s[j] && s[j] <= 90) || (97<= s[j] && s[j]<=122))
                {
                    swap(s[i], s[j]);
                    j--;
                    i++;
                }
                else
                {
                    j--;
                }
            }
            else
            {
                i++;
            }
        }
        return s;
    }
};