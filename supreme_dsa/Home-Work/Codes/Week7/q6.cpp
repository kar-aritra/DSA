// print subarrays using RE
#include<iostream>
#include<vector>
using namespace std ;

void recurse(vector<int>& ans , int index)
{
    if(index==ans.size())
    {
        return ;
    }
    for(int i=index ; i<ans.size();i++)
    {
        for(int j=index; j<=i;j++)
        {
            cout<<ans[j]<<" ";
        }
        cout<<endl;
    }
    recurse(ans,index+1);
}
int main()
{
    vector<int>ans;
    int size ;
    cout<<"enter the size =";
    cin>>size;
    for(int i=0;i<size;i++)
    {
        int ele ;
        cin>>ele;
        ans.push_back(ele);
    }
    vector<int>answer;
    int index =0;
    cout<<"answer is ="<<endl;
    recurse(ans,index);
}
// tc -O(N^2)
// sc -O(n)