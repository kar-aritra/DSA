// leetcode 204
// solution 1 
// sieve of eratosthenes
class Solution {
public:
    int countPrimes(int n) {
        if(n<=2) return 0;
        vector<bool> prime(n, true);
        prime[0]= false;// 0th index is actually zero
        prime[1]= false ;// 1th index is actually one 
        int ans=0;
        for(int i=2 ; i<n; i++)
        {
            if(prime[i])
            {
                ans ++;
                int s= 2;
                for(int j=i*2; j<n; j=i*s)
                {
                    prime[j]= false;
                    s++;
                }
            }
        }
        return ans ;
    }
};
// also known as sieve of eratosthenes
// tc -O(n(log(log n)))