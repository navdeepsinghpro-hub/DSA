#include <iostream>
using namespace std;

int main()
{
    int arr[5] = {5, 3, 8, 7, 4};
    int target = 8;

    for(int i = 0; i < 5; i++)
    {
        if(arr[i] == target)
        {
            cout << "Found at index: " << i << endl;
        }
    }

    return 0;
}