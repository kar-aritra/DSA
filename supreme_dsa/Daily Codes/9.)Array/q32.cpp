// left rotate an array by 1 element
#include <iostream>
#include <vector>
using namespace std;
int main()
{
    vector<int> ans{1, 2, 3, 4, 5, 6, 7};
    int start =0;
    int end = ans.size()-1;
    int k;
    cout<<"no of rotations to be done ";
    cin>>k;
    for (int i = 0; i < k; i++)
    {
        ans[start] = ans[end + 1];
        start++;
        end++;
    }

    for(int i =0;i<ans.size();i++)
    {
        cout<<ans[i]<<" ";
    }
}