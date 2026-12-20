#include <iostream>
using namespace std;

int main()
{

    int arr[5] = {84,88,34,56,38};

    int large = arr[0];

    for(int i=0; i<5; i++){
        if(large<arr[i]){
            large = arr[i];
        }
    }

    cout << large;

    return 0;
}