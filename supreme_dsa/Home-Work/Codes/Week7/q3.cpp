// leetcode 415
// my approach
class Solution
{
public:
    void add(string &num1, string &num2, string &ans, int carry, int answer, int i1, int i2)
    {
        if (max(i1, i2) < 0)
        {
            if (carry > 0)
            {
                char p = carry + '0';
                ans.push_back(p);
            }
            return;
        }
        if (min(i1, i2) < 0)
        {
            if (i1 >= 0)
            {
                for (int i = i1; i >= 0; i--)
                {
                    answer = (num1[i] - '0' + carry) % 10;
                    char q = answer + '0';
                    ans.push_back(q);
                    carry = (num1[i] - '0' + carry) / 10;
                }
                if (carry > 0)
                {
                    char a = carry + '0';
                    ans.push_back(a);
                }
            }
            else if (i2 >= 0)
            {
                for (int i = i2; i >= 0; i--)
                {
                    answer = (num2[i] - '0' + carry) % 10;
                    char r = answer + '0';
                    ans.push_back(r);

                    carry = (num2[i] - '0' + carry) / 10;
                }
                if (carry > 0)
                {
                    char b = carry + '0';
                    ans.push_back(b);
                }
            }
            return;
        }
        answer = ((num1[i1] - '0') + (num2[i2] - '0') + carry) % 10;
        char s = answer + '0';
        ans.push_back(s);
        carry = ((num1[i1] - '0') + (num2[i2] - '0') + carry) / 10;
        add(num1, num2, ans, carry, answer, i1 - 1, i2 - 1);
    }
    string addStrings(string num1, string num2)
    {
        string ans = "";
        int carry = 0;
        int answer = 0;
        int i1 = num1.size() - 1;
        int i2 = num2.size() - 1;
        add(num1, num2, ans, carry, answer, i1, i2);
        reverse(ans.begin(), ans.end());
        return ans;
    }
};
// tc = O(n+1)=O(n)// n is max length from both strings
// sc = O(n)
// also see how to use a default parameter in a function , do remember to use
// it in the right-most side of the arguments