// same question with sum of 4 numbers
//nahi hua yea question 
#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int> arr{10, 20, 30, 40, 50, 60, 70, 80};

    int check = 80;

    for (int i = 0; i < arr.size(); i++)
    {
        int ele1=arr[i];
        for (int j = i + 1; j < arr.size(); j++)
        {
            int ele2= arr[j];
            for (int k = j + 1; k < arr.size(); k++)
            {
                int ele3= arr[k];
                for (int p = k + 1; p < arr.size(); p++)
                {
                    int ele4 = ele1+ele2+ele3+arr[p];
                    if (ele4 == check)
                    {
                        cout << "element pair is="
                             << "(" << arr[i] << "," << arr[j] << "," << arr[k] << "," << arr[p] << ")" << endl;
                    }
                }
            }
        }
    }
}