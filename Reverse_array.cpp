#include <iostream>
using namespace std;

// void printArr( int *arr, int n) {                    // Reverse array with  Extra space 
//      for( int i = 0; i<n; i++){
//         cout << arr[i]<< ", ";
//      }
//      cout << endl;

// }


// int main(){
//     int arr[] = {1, 5, 7, 9, 6};
//     int n = sizeof(arr) / sizeof(int);

//     int copyArr[n];
//     for( int i = 0; i<n; i++){
//         int j = n-i-1;
//         copyArr[i] = arr[j];
//     }

//     for( int i = 0; i<n; i++){
//         arr[i] = copyArr[i];
//     }

//     printArr(arr, n);

//     cout << arr << endl;

//     return 0;
// }





// Reverse array without extra space

// void printArr(int *arr, int n) {              
//     for (int i = 0; i < n; i++) {
//         cout << arr[i] << ", ";
//     }
//     cout << endl;
// }

// int main() {
//     int arr[] = {1, 5, 7, 9, 6};
//     int n = sizeof(arr) / sizeof(int);

//     int start = 0, end = n - 1;

//     while (start < end) {
//         int temp = arr[start];      // We can swap by using the inbuilt type like swap(arr[start], arr[end])
//         arr[start] = arr[end];
//         arr[end] = temp;
//         start++;                 
//         end--;
//     }
                                 

//     printArr(arr, n);          

//     return 0;
// }