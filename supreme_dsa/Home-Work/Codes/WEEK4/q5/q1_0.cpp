// painter's partition problem

// class Solution
// {
//   public:
//     bool isPossible(int arr[] , long n , long k , long mid )
//     {
//         long long timeSum =0;
//         long long c =1 ;
//         for(long long i=0; i<n ; i++)
//         {
//             if(arr[i]>mid)
//             {
//                 return false ;
//             }
//             if(timeSum + arr[i]>mid)
//             {
//                 timeSum= arr[i];
//                 c++;
//                 if(c>k)
//                 {
//                     return false ;
//                 }
//             }
//             else
//             {
//                 timeSum=timeSum+arr[i];
//             }
//         }
//         return true ;
//     }
//     long long minTime(int arr[], int n, int k)
//     {
//         // code here
//         // return minimum time
//        long long s=0;
//        long long e = 0;
//        for(long long i=0; i<n ; i++)
//        {
//            e = e + arr[i];
//        }
//        long long ans =-1;
//        while(s <= e)
//        {
//            long long mid = s + (e-s)/2;
//            if(isPossible(arr , n , k , mid))
//            {
//                ans = mid ;
//                e = mid - 1 ;
//            }
//            else
//            {
//                s = mid + 1 ;
//            }
//        }
//        return ans ;
//     }
// };