// k closest element 
// Approach 1 
// class Solution {
// public:
//     vector<int> findClosestElements(vector<int>& arr, int k, int x) {
//         vector<int>ans;
//         for(int i=0; i<arr.size();i++)
//         {
//             int diff = abs(arr[i]-x);
//             ans.push_back(diff);
//         }
//         sort(ans.begin(),ans.end());
//         int n = ans.size();
//         vector<int>ans1;
//         int i=0;int j=0;
//         int count =0;
//         while(i<arr.size()) 
//         {
//             int p = abs(arr[i]-x);
//             if(ans[j]==p)
//             {
//                 if(count ==k)
//                 {
//                     break;
//                 }
//                 ans1.push_back(arr[i]);
//                 arr[i]=-10000;
//                 j++;
//                 i=0;
//                 count++;
//                 continue;
//             }
//             i++;
//         }
//         sort(ans1.begin(),ans1.end());
//         return ans1;
//     }
// };