// size of this class
#include <iostream>
using namespace std;

class aNIMAL
{
    int a;
    int b;
    char ch;
};

int main()
{
    cout << "size of aNIMAL =" << sizeof(aNIMAL);

    return 0;
}
// 9 aana chaiye thaa , aaya 12 , kiu patta hai -> paddy ,
// greedy allignment
// Here's how the memory layout and padding for the aNIMAL class could look like:
// 1. int a: Typically takes 4 bytes.
// 2. int b: Typically takes 4 bytes.
//3. char ch: Takes 1 byte.
// Padding: To align the aNIMAL class size to a multiple of the largest data
// type (in this case, int which is 4 bytes), the compiler adds 3 bytes of
// padding after char ch.
// The layout in memory might look like this:
// int a: 4 bytes
// int b: 4 bytes
// char ch: 1 byte
// Padding: 3 bytes
// So the total size becomes: 4 (int a) + 4 (int b) + 1 (char ch) + 3 (padding)
// = 12 bytes.