//my process

class Solution {
public:
    void sortColors(vector<int>& nums) {
        vector<int> arr1;
        vector<int> arr2;
        vector<int> arr3;
        for(int i=0; i<nums.size();i++)
        {
            if (nums[i]==0)
            {
                arr1.push_back(nums[i]);
            }
            if(nums[i]==1)
            {
                arr2.push_back(nums[i]);
            }
            if(nums[i]==2)
            {
                arr3.push_back(nums[i]);
            }
        }
        int p= nums.size();
        for(int i=0; i<1000*nums.size(); i++)
        {
            nums.pop_back();
        }
        for(int i=0; i<arr1.size(); i++)
        {
            nums.push_back(arr1[i]);
        }
        for(int i=0; i<arr2.size(); i++)
        {
            nums.push_back(arr2[i]);
        }
        for(int i=0; i<arr3.size(); i++)
        {
            nums.push_back(arr3[i]);
        }
       
    }
};