//rotate array

class Solution {
public:
    void rotate(vector<int>& nums, int k) {
       vector<int>temp;
       int a = nums.size();
       int b=a-k;

        for(int i=b;i<nums.size();i++)
       {
           temp.push_back(nums[i]);
       }

       for(int i=0;i<b;i++)
       {
           temp.push_back(nums[i]);
       }

       nums = temp;
      
    }
// nums = temp bhi hota hai samjha in vector only not in array,
// riddhi wala incident