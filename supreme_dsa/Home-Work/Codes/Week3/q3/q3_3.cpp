// positining method
#include <iostream>
#include <vector>
using namespace std;

int findDuplicate(vector<int> &nums)
{
    while (nums[0] != nums[nums[0]])
    {
        swap(nums[0], nums[nums[0]]);
    }
    return nums[0];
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
    }
}