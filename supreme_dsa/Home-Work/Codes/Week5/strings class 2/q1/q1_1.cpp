// // leetcode 1047

// solution 1 

// class Solution {
// public:
//     string removeDuplicates(string s) {
//         int size = s.size();
//         int i =0;
//         while(i<size)
//         {
//             if(s[i]==s[i+1])
//             {
//                 s.erase(i,2);
//                 i=0;
//             }
//             else
//             {
//                 i++;
//             }
//         }
//         return s ;
//     }
// };