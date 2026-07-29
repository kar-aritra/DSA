// // leetcode 680

// class Solution {
// public:
//     bool validPalindrome(string s) {
//         int size = s.size();
//         int i=0;
//         int j =size-1;
//         int count =0;
//         while(i < j)
//         {
//             if(s[i]==s[j])
//             {
//                 i++;
//                 j--;
//             }
//             if(s[i]!=s[j])
//             {
//                 int y = i+ 1 ;
//                 if(s[y]==s[j])
//                 {
//                     s.erase(i,1);
//                     count++;
//                     i=0;
//                     if(count > 1 )
//                     {
//                         return false ;
//                     }
//                 }
//                 else
//                 {
//                     s.erase(j,1);
//                     count ++;
//                     j=s.size()-1;
//                     if(count> 1 )
//                     {
//                         return false ;
//                     }
//                 }
//             }
//         }
//         return true  ;
//     }
// };

// paased 308/471 cases , dont know why its showing error