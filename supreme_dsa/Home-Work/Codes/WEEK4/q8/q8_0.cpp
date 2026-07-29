// prata spoj

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

bool isPossible(vector<int> ranks, int nc, int np, int mid)
{
   
    int currentP = 0;
    for (int i = 0; i < nc; i++)
    {
        int a = ranks[i];
        int j = 1;
        int timeTaken = 0;
        while (true)
        {
          if(timeTaken + j * a <= mid)
           { timeTaken = timeTaken + j * a;
            j++;
            currentP++;
           } 
            else
            {
              break;
            }
        }
        if (currentP >= np)
        {
            return true;
        }
    }

    return false;
}

int minTimeToComplete(vector<int> ranks, int np, int  nc)
{
    int s = 0;
    int m = *max_element(ranks.begin(), ranks.end());
    int e = m * (np * (np + 1) / 2);
    int ans = -1;
    while (s <= e)
    {
        int mid = s + (e - s) / 2;
        if (isPossible(ranks, nc, np, mid))
        {
            ans = mid;
            e = mid - 1;
        }
        else
        {
            s = mid + 1;
        }
    }
    return ans;
}

int main()
{
    int T;
    cin >> T;
    while (T--)
    {
        int np, nc; // np = no of parathas , nc = no of cooks
        cin >> np >> nc;
        vector<int> ranks;
        int temp = nc ;
        while (temp--)
        {
            int R;
            cin >> R;
            ranks.push_back(R);
        }

        cout << minTimeToComplete(ranks, np, nc)<<endl;
    }

    return 0;
}