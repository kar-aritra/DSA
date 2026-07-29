// my solution without modifying the array

#include <iostream>
#include <vector>
using namespace std;

int findDuplicate(vector<int> &nums)
{
    int s = nums.size();
    vector<int> temp(s, 0);
    for (int i = 0; i < s; i++)
    {
        if (temp[nums[i]] == 1)
        {
            return nums[i];
        }
        else
        {
            temp[nums[i]] = 1;
        }
    }
    return 0;
}
int main()
{
    vector<int> nums{1, 3, 4, 2, 2};
    cout << findDuplicate(nums) << endl;

    cout << "the array is updated is =";

    // printing
    for (int i = 0; i < nums.size(); i++)
    {
        cout << nums[i] << " ";
    } // this is to check if the array is modified or not
}