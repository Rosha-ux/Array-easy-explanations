#include <iostream>
using namespace std;


int binarySearch(int *arr, int n, int key) {
    int st = 0, end = n - 1;

    while (st <= end) {
        int mid = (st + end) / 2;

        if (arr[mid] == key) {       
            return mid;              
        } else if (arr[mid] > key) { 
            end = mid - 1;           
        } else {
            st = mid + 1;            
        }
    }                                

    return -1;                   
}                                    

int main() {
    int arr[] = {1, 3, 5, 7, 9, 11};
    int n = sizeof(arr) / sizeof(int);
    int key = 7;

    int result = binarySearch(arr, n, key);

    if (result != -1) {
        cout << "Found at index: " << result << endl; 
    } else {
        cout << "Not found" << endl;
    }

    return 0;
}