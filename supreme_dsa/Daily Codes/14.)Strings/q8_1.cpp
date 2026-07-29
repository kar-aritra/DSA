// how to use string a complete guide

// Online C++ compiler to run C++ program online
#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main()
{
    // Write C++ code here
    vector<int> ans = {3, 30, 34, 5, 9};
    vector<string> sans;
    for (int i = 0; i < ans.size(); i++)
    {
        sans.push_back(to_string(ans[i]));
    }
    cout << "size of sans = " << sans.size() << endl;
    for (int i = 0; i < sans.size(); i++)
    {
        cout << sans[i] << " ";
    }
    cout << endl;
    string sans1 = "";
    for (int i = 0; i < ans.size(); i++)
    {
        sans1 += to_string(ans[i]);
    }
    cout << "size of sans1 = " << sans1.size() << endl;
    for (int i = 0; i < sans1.size(); i++)
    {
        cout << sans1[i] << " ";
    }
    return 0;
}
// so if u wanna treat 34 as 34 and not as 3, 4 use vector<string>, so string is
// like vector but not compltely a vector as it has all the features only
// excluding the one discussed here
// to_string is used to push back an integer in a string as a string