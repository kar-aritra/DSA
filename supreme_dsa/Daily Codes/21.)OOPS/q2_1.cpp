// just to find the offset of each data type in qiestion 2 

#include <iostream>
#include <cstddef> // for offsetof

using namespace std;

class aNIMAL {
    public:
        int a;
        int b;
        char ch;
};

int main() {
    cout << "Size of aNIMAL = " << sizeof(aNIMAL) << endl;
    cout << "Offset of a: " << offsetof(aNIMAL, a) << endl;
    cout << "Offset of b: " << offsetof(aNIMAL, b) << endl;
    cout << "Offset of ch: " << offsetof(aNIMAL, ch) << endl;

    return 0;
}
