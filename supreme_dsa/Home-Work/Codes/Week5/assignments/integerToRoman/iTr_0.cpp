// leetcode 12
// solution 1 
class Solution {
public:
    string intToRoman(int num) {
        string s = "";
        while(num>0)
        {
            if(num>=1000)
            {
                num = num -1000;
                s+='M';// single quotation as it is a character 
            }
            else if(num>=900)
            {
                num = num - 900;
                s +="CM";// double quotation as it is a string 
            }
            else if(num>=500)
            {
                num = num-500;
                s +='D';
            }
            else if(num >= 400)
            {
                num = num -400;
                s +="CD";
            }
            else if(num>=100)
            {
                num = num -100;
                s +='C';
            }
            else if(num >=90)
            {
                num = num -90;
                s +="XC";
            }
            else if(num>=50)
            {
                num= num-50;
                s +='L';
            }
            else if(num >=40)
            {
                num = num - 40;
                s +="XL";
            }
            else if(num>=10)
            {
                num = num -10;
                s+='X';
            }
            else if(num>=9)
            {
                num = num - 40;
                s +="IX";
            }
            else if(num>=5)
            {
                num = num - 5 ;
                s +='V';
            }
            else if(num >=4)
            {
                num = num - 4 ;
                s +="IV";
            }
            else if(num>=1)
            {
                num = num - 1 ;
                s +='I'   ;
            }
        }
        return s ;
    }
};