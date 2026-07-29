// // solution 2 
// class Solution {
// public:
//     int findAns(string s , int i , int j)
//     {
//         int count =0;
//         while(i>=0 && j< s.size() && s[i]==s[j])
//         {
//             count++;
//             i--;
//             j++;
//         }
//         return count ;
//     }
//     int countSubstrings(string s) {
//       int size = s.size();
//       int totalAns =0;
//       for(int centre =0; centre < size ; centre ++)
//       {
//         // odd ka answer 
//         int oddAns = findAns(s,centre,centre );
//         totalAns= totalAns + oddAns ;
//         int evenAns =findAns(s,centre ,centre+1);
//         totalAns = totalAns + evenAns ;
//       }
//       return totalAns ;
//     }
// };
// rather than just introducing the same approach of baar baar updating values using
// spaces try using functions calling so that we can use the logic and find errors
// easily , along with it this will also level up your brain 