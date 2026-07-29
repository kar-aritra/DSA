// // binary search approach

// class Solution {
// public:
//     int bs(vector<int>&nums , int s , int x)
//     {
//         int e = nums.size()-1 ;
//         int mid =  s+(e-s)/2;
//         while(s<=e)
//         {
//             if(nums[mid]==x)
//             {
//                 return mid ;
//             }
//             else if(nums[mid]>x)
//             {
//                 e = mid -1 ;
//             }
//             else
//             {
//                 s = mid +  1;
//             }
//             mid = s+(e-s)/2;
//         }
//         return -1 ;
//     }

//     int findPairs(vector<int>& nums, int k) {
//         sort(nums.begin(),nums.end());
//         set<pair<int, int>> ans;
//         for(int i=0; i<nums.size(); i++)
//         {
//             if(bs(nums , i+1, nums[i]+k)!= -1)// i +1 as we are searching in the
                // right sub array 
//             {
//                 ans.insert({nums[i], nums[i]+k});
//             }
//         }
//         return ans.size();       
//     }
// };

// tc = o(n.logn);