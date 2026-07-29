// sort 0's and 1's
#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int> ans{0, 1, 0, 0, 0, 0, 1, 1, 1, 0, 1, 0, 1, 0, 1, 1, 1, 0};
    int start = 0;
    int end = ans.size() - 1;
    int i=0;

    while(i!=end)// as all the number after end index is 1 by-default 
    {
        if (ans[i] == 0)
        {
            swap(ans[start],ans[i]);
            start++;
            i++;
            
        }
        else
        {
            swap(ans[i], ans[end]);
            end--;
        }
        //here after swapping a new number comes in i's place so no need to increment 
    }

    for(int i =0; i<ans.size(); i++)
    {
        cout<<ans[i];
    }

    return 0;
}