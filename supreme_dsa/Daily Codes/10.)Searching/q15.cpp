class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {
        int size = arr.size();
        int start =0; 
        int ans =0;
        int end = size -1 ;
        int mid = start + (end - start)/2;
        while(start < end)
        {
            if(arr[mid]<arr[mid+1])
            {
                start = mid + 1 ;
                ans = start ;
            }
            else if(arr[mid]>arr[mid+1])
            {
                end = mid ;
            }
            mid = start + (end - start)/2;
        }
        return ans ;
    }
};
// w path , w error is fixed by return -1 , just remember 
// for cases like s = mid , e = mid ; never do s <= e , it will result in infinite 
// loop, i.e. time limit exceeded