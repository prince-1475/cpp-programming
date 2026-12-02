
#include<iostream>

using namespace std;



 int main () {

  int arr[5] = {1, 2, -3, -4, 5};
  int n = sizeof(arr)/sizeof(arr[0]);
  int i = 0, j = n - 1;
  while (i < j) {
    while (arr[i] < 0 && i < j) {
      i++;
    }
    while (arr[j] >= 0 && i < j) {
      j--;
    }
    if (i < j) {
      swap(arr[i], arr[j]);
    }
  }
  for (int k = 0; k < n; k++) {
    cout << arr[k] << " ";
  }
  cout << endl;
  return 0;
 

    
     
 }