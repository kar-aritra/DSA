// EKO SPOJ

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

bool isPossible(vector< long long int > arr, long long int  N, long long int  M, long long int  mid)
{
    long long int  sum = 0;
    for (long long int  i = 0; i < N; i++)
    {
        if (arr[i] > mid)
        {
            long long int  diff =arr[i]- mid;
            sum = sum + diff;
        }
    }
    if (sum >= M)
    {
        return true;
    }
    else
    {
        return false;
    }
}

long long int  wood(vector< long long int > arr, long long int  N, long long int  M)
{
    sort(arr.begin(), arr.end());
    long long int  s = 0;
    long long int  e = arr[N - 1];
    long long int  ans = -1;
    while (s <= e)
    {
        long long int  mid = s + (e - s) / 2;
        if (isPossible(arr, N, M, mid))
        {
            ans = mid;
            s = mid + 1;
        }
        else
        {
            e = mid - 1;
        }
    }
    return ans ;
}

int  main()
{
    long long int  N;
    cin >> N;
    vector< long long int > arr(N);
    long long int  M;
    cin >> M;
    for (long long int  i = 0; i < arr.size(); i++)
    {
        cin >> arr[i];
    }
    long long int  result = wood(arr, N, M);
    cout << result;

    return 0;
}