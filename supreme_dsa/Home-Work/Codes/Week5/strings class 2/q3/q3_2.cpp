// // solution 2 


// class Solution {
// public:

//     bool checkPalindrome(string s , int i , int j)
//     {
//         while(i<=j)
//         {
//             if(s[i]!=s[j])
//             {
//                 return false ;
//             }
//             else
//             {
//                 i++;
//                 j--;
//             }
//         }
//         return true ;
//     }
//     bool validPalindrome(string s) {
//         int size = s.size();
//         int i =0 ;
//         int j = size-1 ;
//         while(i<=j)
//         {
//             if(s[i]!=s[j])
//             {
//                 return checkPalindrome(s,i,j-1) || checkPalindrome(s,i+1,j);
//             }
//             else
//             {
//                 i++;
//                 j--;
//             }
//         }
//         return true ;
//     }
// };