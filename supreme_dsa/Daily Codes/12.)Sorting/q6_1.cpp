// customon comparator in number 

#include<iostream>
#include<algorithm>
#include<string>
#include<vector>

using namespace std ;

bool mita(int first , int second )
{
    return first>second ;// will return in desceding order 
}

int main()
{
    vector<int>ans ={3,1,7,4,5,2,0,8};
    sort(ans.begin(), ans.end(), mita);
    for(int i=0; i< ans.size(); i++)
    {
        cout<<ans[i]<<" ";
    }

    return 0;

}