//  Next Greater to the Left.

#include <iostream>
#include <stack>
#include <vector>

using namespace std;

vector<int> nextGreaterElementLeft(vector<int> input, int n)
{
    vector<int> left(n, -1);
    stack<int> s;
    for (int i = 0; i < n; i++)
    {
        while (!s.empty() && input[s.top()] <= input[i])
        {
            s.pop();
        }
        if(!s.empty()){
            left[i] = s.top();
        }
        s.push(i);
    }
    return left;
}

int main()
{
    vector<int> input;

    input.push_back(2);
    input.push_back(4);
    input.push_back(1);
    input.push_back(3);
    input.push_back(9);

    vector<int> left = nextGreaterElementLeft(input, 5);

    for (auto p : left)
    {
        cout << p << " ";
    }
    cout << endl;

    return 0;
}