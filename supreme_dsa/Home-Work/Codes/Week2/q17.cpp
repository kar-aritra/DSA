// set the kth bit
 class Solution
{
public:
    int setKthBit(int N, int K)
    {
        // Write Your Code here
        int mask =1<<K;
        int ans =(N | mask);
        return ans ;
    }
};
// #include<iostream>
// using namespace std ;
// int main()
// {
//     int n =100;
//     cout<<(n>>1);
// }