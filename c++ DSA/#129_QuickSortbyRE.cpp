#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;
 class Solution {
    public:
    // Function to sort the array using quicksort algorithm
    void quickSort(vector<int>& arr, int low, int high) {
        if(low >= high) return;
        int pivot = high;
        int i = low-1;
        int j = low;
    //    vector<int> arr = {10, 7, 8, 9, 1, 5};
        while(j< pivot){
            if(arr[j] < arr[pivot]){
                ++i;
                swap(arr[i], arr[j]);
            }
            ++j;    
        }
        ++i;
        swap(arr[i], arr[pivot]);
        quickSort(arr, low, i-1);
        quickSort(arr, i+1, high);
       }
 };

 int main() {
    Solution solution;
    vector<int> arr = {10, 7, 8, 9, 1, 5};
    int n = arr.size();
    
    solution.quickSort(arr, 0, n - 1);
    
    cout << "Sorted array: ";
    for(int num : arr) {
        cout << num << " ";
    }
    cout << endl;
    
    return 0;
 }