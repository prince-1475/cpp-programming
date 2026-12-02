#include<iostream>
#include<unordered_map>
#include<vector>
#include<algorithm>

using namespace std;



class Solution {
    public:
      int firstRepeated(vector<int> &arr) {
          // code here
            int n = arr.size();
      int max = *max_element(arr.begin(), arr.end());// found maximmum element ( but as I have used &arr therefore I need to derefer that using *)
     int hash[max + 1] = {0};
  
    for (int i = 0; i < n; i++) {
    int value = arr[i];
    hash[value]++;
    }
  
    for (int i = 0; i < n; i++) {
    if (hash[arr[i]] > 1) {
    return i + 1;
    }
    }
    
   return -1;
      }
       };
  