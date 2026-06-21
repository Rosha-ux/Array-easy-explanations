#include <iostream>
using namespace std;

int main(){

    int arr[] = {1, 45, 66, 77, 99};
    int max = arr[0];
    int len = sizeof(arr) / sizeof(int);

    for(int idx = 0; idx <= len - 1; idx++){
        if (arr[idx] > max){
            max = arr[idx];

        }
    }
    cout << max << "\n";

    return 0;
}