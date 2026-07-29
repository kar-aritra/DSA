//sorting colors

//in place solution using 3 pointer this is the actual way
#include<iostream>
#include<vector>
using namespace std ;

void sortColors(vector<int>&nums)
{
    int l,m,h;
      l=m=0;
      h=nums.size()-1;
      while(m<=h)
      {
          if(nums[m]==0)
          {
    
              swap(nums[l],nums[m]);
              l++;
              m++;
          }
          else if(nums[m]==1)
          {
              m++;
          }
          else
          {
              swap(nums[m],nums[h]);
              h--;
          }
      }

       //printing
     for(int i=0;i<nums.size();i++)
    {
        cout<<nums[i]<<" ";
    }
}
int main()
{
    vector<int> nums{2,0,2,1,1,0};
    sortColors(nums);

}