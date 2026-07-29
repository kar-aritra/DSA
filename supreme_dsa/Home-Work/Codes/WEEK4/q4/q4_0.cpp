// book allocation problem 


// class Solution 
// {
//     public:
//     bool possibleSol(int A[] , int N, int M, int mid)
//     {
//         int pageSum =0;
//         int c = 1;
//         for(int i=0; i<N; i++)
//         {
//             if(A[i]>mid)
//             {
//                 return false ;
//             }
//             if(pageSum+A[i]>mid)
//             {
//                 pageSum = A[i];
//                 c++;
//                 if(c>M)
//                 {
//                     return false ;
//                 }
//             }
//             else
//             {
//                 pageSum= pageSum + A[i];
//             }
//         }
//         return true ;
//     }
//     //Function to find minimum number of pages.
    
//     int findPages(int A[], int N, int M) 
//     {
//         //code here
//        if(M>N || M<=0)
//        {
//            return -1 ;
//        }
//        int s =0;
//        int e = accumulate(A , A+N , 0);// it is used to find the sum of the array 
                                          // starting from A[0](starting index) to 
                                          //A[0]+N(last index ) ,with 0 as initial sum
//        int ans =-1 ;
//        while(s <= e )
//        {
//            int mid = s + (e-s)/2;
//            if(possibleSol(A, N, M, mid))
//            {
//                ans = mid ;
//                e = mid -1 ;
//            }
//            else 
//            {
//                s = mid + 1 ;
//            }
//        }
//        return ans ;
//     }
// };