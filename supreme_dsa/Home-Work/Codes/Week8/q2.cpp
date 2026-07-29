// in place merge sort
// gap method
class Solution {
public:
    void mergeInplace(vector<int>& arr , int s , int e , int mid )
    {
        int total_size = e-s+1;
        int gap = (total_size/2)+(total_size%2);
        while(gap>0)
        {
            int i= s;
            int j = gap+i;
            while(j<=e)
            {
                if(arr[i]>arr[j])
                {
                    swap(arr[i],arr[j]);
                }
                i++;j++;
            }
            if(gap<=1)
            {
                gap=0;
            }
            else
            {
                gap = (gap/2)+(gap%2);
            }
        }
    }
    void mergeSort(vector<int>& nums , int s , int e )
    {
        if(s>=e)
        {
            return ;
        }
        int mid = s +(e-s)/2;
        mergeSort(nums,s,mid);
        mergeSort(nums,mid+1,e);
        mergeInplace(nums,s,e,mid);
    }
    vector<int> sortArray(vector<int>& nums) 
    {
        vector<int>temp(nums.size(),0);
        int s =0;
        int e = nums.size()-1 ;
        mergeSort(nums,s,e);
        return nums ;
    }
};
// tc -O(nlogn)
// sc-O(1)