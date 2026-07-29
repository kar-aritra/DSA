// max wala part
#include <iostream>
using namespace std;

int main()
{
    int a = 10, b = 3, c = 7, d = 9;
    
    // Correctly nested max function calls
    int ans = max(a, max(b, max(c, d)));
    // so max only takes 2 argument at a time and this is the correct synatx
    cout << ans;
    return 0;
}
