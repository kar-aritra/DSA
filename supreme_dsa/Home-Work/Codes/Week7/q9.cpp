// Integer to English
class Solution
{
public:
    // globally declared
    string s1[20] = {"", "One", "Two", "Three", "Four", "Five", "Six", "Seven", "Eight", "Nine", "Ten", "Eleven", "Twelve", "Thirteen", "Fourteen", "Fifteen", "Sixteen", "Seventeen", "Eighteen", "Nineteen"};
    string s2[10] = {"", "Ten", "Twenty", "Thirty", "Forty", "Fifty", "Sixty", "Seventy", "Eighty", "Ninety"};
    string s3[4] = {" Hundred", " Thousand", " Million", " Billion"};
    string recurse(int num)
    {
        if (num < 20)
        {
            string s = s1[num];
            return s;
        }
        if (num < 100)
        {
            int i = num / 10;
            string ans = "";
            if (num % 10 == 0)
            {
                ans = s2[i];
            }
            else
            {
                ans = s2[i] + " " + recurse(num % 10);
            }
            return ans;
        }
        if (num < 1000)
        {
            string ans = "";
            if (num % 100 == 0)
            {
                ans = recurse(num / 100) + s3[0];
            }
            else
            {
                ans = recurse(num / 100) + s3[0] + " " + recurse(num % 100);
            }
            return ans;
        }
        if (num < 1000000)
        {
            string ans = "";
            if (num % 1000 == 0)
            {
                ans = recurse(num / 1000) + s3[1];
            }
            else
            {
                ans = recurse(num / 1000) + s3[1] + " " + recurse(num % 1000);
            }
            return ans;
        }
        if (num < 1000000000)
        {
            string ans = "";
            if (num % 1000000 == 0)
            {
                ans = recurse(num / 1000000) + s3[2];
            }
            else
            {
                ans = recurse(num / 1000000) + s3[2] + " " + recurse(num % 1000000);
            }
            return ans;
        }
        if (num >= 1000000000)
        {
            string ans = "";
            if (num % 1000000000 == 0)
            {
                ans = recurse(num / 1000000000) + s3[3];
            }
            else
            {
                ans = recurse(num / 1000000000) + s3[3] + " " + recurse(num % 1000000000);
            }
            return ans;
        }
        return "";
    }
    string numberToWords(int num)
    {
        if (num == 0)
        {
            return "Zero";
        }
        return recurse(num);
    }
};