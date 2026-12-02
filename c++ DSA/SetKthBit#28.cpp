// SET KTH BIT QUESTION ON GFG

#include<iostream>

using namespace std;

class Solution {
    public:
      int setKthBit(int n, int k) {
          // Code here
          int m=1<<k;
          int answer = n | m;
          return answer;
      }
  };
  