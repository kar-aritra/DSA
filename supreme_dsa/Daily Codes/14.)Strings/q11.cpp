// vector<vector<string>>
#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main()
{
    // Declare a 2D vector of strings
    vector<vector<string>> ans;

    // Add some elements to the 2D vector
    ans.push_back({"apple", "banana", "cherry"});
    ans.push_back({"orange", "grape"});
    ans.push_back({"strawberry", "blueberry", "raspberry", "blackberry"});

    // Access elements of the 2D vector
    cout << "Element at (0, 1): " << ans[0][1] << endl; // Output: banana
    cout << "Element at (2, 3): " << ans[2][3] << endl; // Output: blackberry

    return 0;
}
