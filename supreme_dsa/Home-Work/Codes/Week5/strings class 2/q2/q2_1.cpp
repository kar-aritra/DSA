// // leetcode 1910

// class Solution {
// public:
//     string removeOccurrences(string s, string part) {
//         int size1 = s.size();
//         int size2 = part.size();
//         int i =0;
//         int j =0;
//         while(i<size1)
//         {
//             if(s[i]==part[j])
//             {
//                 i++;
//                 j++;
//                 if(j==size2)
//                 {
//                     s.erase(i-size2,size2);
//                     j=0;
//                     i=0;
//                 }
//             }
//             if(s[i]!=part[j])
//             {
//                 if(j==0)
//                 {
//                     i++;
//                 }
//                 else
//                 {
//                     j=0;
//                 }
//             }
//         }
//         return  s ;
//     }
// };

// passed only 73 out of 80 test cases 