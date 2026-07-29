//search in a rotated sorted array
// my solution leetcode , thought by dividing conditions at low level 
// starts here
// class Solution {
// public:
//     int search(vector<int>& nums, int target) {
//         int s =0;
//         int size = nums.size();
//         int e = size -1 ;
//         int mid = s + (e-s)/2;
//         while( s <= e)
//         {
//             if(target == nums[0])
//             {
//                 return 0;
//             }
//             if(target == nums[mid])
//             {
//                 return mid;
//             }
//             if(target > nums[0])
//             {
//                 if(nums[mid]>target)
//                 {
//                     //left search
//                     e = mid - 1 ;
//                 }
//                 else
//                 {
//                     if(nums[mid]>=nums[0])
//                     {
//                         //right search
//                         s = mid + 1 ;
//                     }
//                     else
//                     {
//                         //left search
//                         e = mid -1 ;
//                     }
//                 }
//             }
//             else
//             {
//                 if(nums[mid]>=nums[0])
//                 {
//                     //rigth search
//                     s = mid + 1 ;
//                 }
//                 else
//                 {
//                     if(nums[mid]<target)
//                     {
//                         //rigth search
//                         s = mid + 1 ;
//                     }
//                     else
//                     {
//                         e = mid -1 ;
//                     }
//                 }
//             }
//             mid = s+ (e-s)/2;
//         }
//         return -1;
//     }

// };
// ends here





// sirs approach
// class Solution {
// public:
// int findPivot(vector<int> arr) {
//   int s = 0;
//   int e = arr.size() - 1;
//   int mid = s + (e-s)/2;

//   while(s <= e) {
//     if(s == e) {
//       //single element
//       return s;
//     }
//     if(mid <= e && arr[mid] > arr[mid+1])
//       return mid;
//     if(mid-1 >= s && arr[mid-1] > arr[mid])
//       return mid-1;

//     if(arr[s] > arr[mid]) 
//       e = mid - 1;
//     else
//       s = mid + 1;

//     mid = s + (e-s)/2;

//   }
//   return -1;
// }
// int binarySearch(vector<int> arr, int s, int e, int target) {
//     int mid = s + (e-s)/2;

//     while(s <= e) {
//         if(arr[mid] == target) {
//             return mid;
//         }
//         if(arr[mid] > target)
//             e = mid - 1;
//         else
//             s = mid + 1;
//         mid = s +(e-s)/2;
//     }
//     return -1;


// }
//     int search(vector<int>& nums, int target) {

//         int pivotIndex = findPivot(nums);
//         int ans = 0;
//         if(target >= nums[0] && target <= nums[pivotIndex]) {
//             ans = binarySearch(nums, 0, pivotIndex, target);

//         }
//         else {
//             ans = binarySearch(nums, pivotIndex+1, nums.size()-1, target);
//         }

//     return ans;
        
//     }
// };
// here  basically sir divided the array by pivot function in 2 parts by the pivot 
// element, then we do binary search on each part to find the element 

