// sir's way

#include <iostream>
#include <stack>
#include<vector>
using namespace std;

vector<int> nextGreaterElementRight(vector<int> input, int n){
		vector<int> right(n,-1);
		stack<int> s;
		for(int i=0; i<n; i++){
				if(s.empty()){
						s.push(i);
						continue;
				}
				while(!s.empty() && input[s.top()] < input[i]){
						right[s.top()] = input[i];
						s.pop();
				}
				s.push(i);
		}
        return right ;
}

int main()
{
    vector<int>st;
    st.push_back(7);
    st.push_back(4);
    st.push_back(1);
    st.push_back(3);
    st.push_back(2);

    int n = 5 ;

    vector<int>ans = nextGreaterElementRight(st,n);
    
    for(auto p: ans ){
        cout<<p<<" ";
    }
    cout<<endl;

    return 0;
}