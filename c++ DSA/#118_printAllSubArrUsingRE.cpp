#include <iostream>
using namespace std;

void printSubArray(int arr[], int start, int end, int n) {
    // base case: when start reaches end of array
    if (start == n) return;

    // print current subarray
    for (int i = start; i <= end; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    // case 1: extend subarray
    if (end < n - 1) {
        printSubArray(arr, start, end + 1, n);
    }
    // case 2: move start forward
    else {
        printSubArray(arr, start + 1, start + 1, n);
    }
}

int main() {
    int arr[] = {1, 2, 3, 4, 5};
    int n = sizeof(arr) / sizeof(arr[0]);

    printSubArray(arr, 0, 0, n);
    return 0;
}
