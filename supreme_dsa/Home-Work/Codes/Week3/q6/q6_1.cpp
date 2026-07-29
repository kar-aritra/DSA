// common elements in 3 sorted array
// approach 1 
// first approach by using 3 pointers 

//  vector <int> commonElements (int A[], int B[], int C[], int n1, int n2, int n3)
//         {
//             //code here.
            
//             int i=0;// for A
//             int j=0;// for B
//             int k=0;// for C
//             vector<int>ans;
//             set<int>st;
//             while(i<n1 && j<n2 && k<n3)
//             {
//                 if(A[i]==B[j] && B[j]==C[k])
//                 {
//                     //ans.push_back(A[i]);
//                     st.insert(A[i]);
//                     i++;
//                     j++;
//                     k++;
                    
//                 }
//                 else if(A[i]<B[j])
//                 {
//                     i++;
//                 }
//                 else if(B[j]<C[k])
//                 {
//                     j++;
//                 }
//                 else 
//                 {
//                     k++;
//                 }
//             }
//             for(auto i:st)
//             {
//                 ans.push_back(i);
//             }
//             return ans;
//         }
