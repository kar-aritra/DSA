// celebrity problem - gfg

// sir's approach


class Solution {
  public:
    // Function to find if there is a celebrity in the party or not.
    int celebrity(vector<vector<int> >& mat) {
        // code here
        stack<int>st;
        for(int i=0;i<mat.size();i++){
            st.push(i);
        }
        while(st.size()!=1){
            int a =st.top();st.pop();
            int b =st.top();st.pop();
            
            if(mat[a][b]){
                // a knows b , b might be a celeb
                st.push(b);
            }
            else{
                // b is not a celeb, a might be
                st.push(a);
            }
        }
        int mightCeleb=st.top();st.pop();
        for(int i=0;i<mat.size();i++){
            if(mat[mightCeleb][i]!=0){
                return -1;
            }
        }
        for(int i=0;i<mat.size();i++){
            if(mat[i][mightCeleb]==0 && i!=mightCeleb){
                return -1;
            }
        }
        return mightCeleb;
    }
};