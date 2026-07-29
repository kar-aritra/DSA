// customer comparator in string 

#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
using namespace std ;

bool cmp(string first , string second )
{
    return first > second ;
}

int main()
{
    vector<string> goku;
    goku.push_back("few");
    goku.push_back("werqe");
    goku.push_back("asasd");
    sort(goku.begin(),goku.end(),cmp);
    for(int i=0; i < goku.size(); i++)
    {
        cout<<goku[i]<<" ";
    }

    return 0;
}