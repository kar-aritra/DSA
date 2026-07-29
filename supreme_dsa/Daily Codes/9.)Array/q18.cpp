// print extremes in an Array
#include <iostream>
using namespace std;

int main()
{
    int arr[8] = {1, 2, 3, 4, 5, 6, 7};
    int size = 7;
    int firstIndex = 0;
    int lastIndex = size - 1;
    for (int i = 0; i < size / 2; i++)
    {
        cout << arr[firstIndex] << " ";
        cout << arr[lastIndex] << " ";

        firstIndex++;
        lastIndex--;
    }

    return 0;
}
////so this logic aint working for odd size 