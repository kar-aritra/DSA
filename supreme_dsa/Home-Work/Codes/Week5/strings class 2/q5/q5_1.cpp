// // leetcode 647

// class Solution {
// public:
//     bool check(string ans )
//     {
//         int i =0; int j = ans.size()-1;
//         while(i<=j)
//         {
//             if(ans[i]==ans[j])
//             {
//                 i++;
//                 j--;
//             }
//             else
//             {
//                 return false;
//             }
//         }
//         return true ;
//     }
//     int countSubstrings(string s) {
//         int size = s.size();
//         int count =0;
//         for(int i =0; i< size ; i++)
//         {
//             if(check(s.substr(i,1)))
//             {
//                 count++;
//             }
//             for(int j=i+1; j<size ; j++)
//             {
//                 if(check(s.substr(i,j-i+1)))
//                 {
//                     count++;
//                 }
//             }
//         }
        

//         return count ;
//     }
// };

// if you wanna add strings like "ab", "ddw", do it as string a += "ab", 
// dont do a.push_back , it is only for 'a' characters , i.e. single elements . 
// and also 

// 1:51:40