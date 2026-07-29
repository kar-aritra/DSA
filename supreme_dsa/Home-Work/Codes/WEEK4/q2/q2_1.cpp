// approach 2 

// class Solution {
// public:
//     vector<int> findClosestElements(vector<int>& arr, int k, int x) {
//         int l=0;
//         int h= arr.size()-1 ;
//         while(h-l>=k)
//         {
//             if(x-arr[l]>arr[h]-x)
//             {
//                 l++;
//             }
//             else
//             {
//                 h--;
//             }
//         }
//         vector<int>ans;
//         for(int i=l; i<=h; i++)
//         {
//             ans.push_back(arr[i]);
//         }
//         sort(ans.begin(),ans.end());
//         return ans ;
//     }
// };

// tc -> O(n-k), Sc -> O(1) as i have used vector ans only to return answer not to 
// find it , Space Complexity = Auxiliary space + Space used up by input values