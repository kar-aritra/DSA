// lc 84

// Largest Rectangle In Histogram

class Solution {
public:
    vector<int> nxtSmaller(vector<int>& heights){
        stack<int>st;
        st.push(-1);

        vector<int>ans(heights.size());

        for(int i=heights.size()-1;i>=0;i--){
            int current=heights[i];
            while(st.top()!=-1 && heights[st.top()]>=current){
                st.pop();
            }
            ans[i]=st.top();
            st.push(i);
        }
        return ans ;
    }

    vector<int> prevSmaller(vector<int>& heights){
        stack<int>st;
        st.push(-1);

        vector<int>ans(heights.size());

        for(int i=0; i<heights.size();i++){
            int current =heights[i];
            while(st.top()!=-1 && heights[st.top()]>=current){
                st.pop();
            }
            ans[i]=st.top();
            st.push(i);
        }
        return ans ;
    }

    int largestRectangleArea(vector<int>& heights) {
        int maxArea=INT_MIN;

        vector<int>next= nxtSmaller(heights);
        vector<int>prev= prevSmaller(heights);

        for(int i=0;i<heights.size();i++){
            if(next[i]==-1){
                next[i]=heights.size();
            }
            int height=heights[i];
            int width=next[i]-prev[i]-1;
            int area=height*width;
            maxArea=max(area,maxArea);
        }

        return maxArea;
    }
};