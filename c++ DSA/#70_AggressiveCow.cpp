#include <iostream>
#include <vector>
#include <algorithm> 
using namespace std;

class Solution {
  public:
  
  
  bool isPossibleSolution(vector<int> &stalls, int k, int mid){
      
      int c =1;
      int pos = stalls[0];
      
      for(int i = 1; i<stalls.size(); i++){
          if(stalls[i]- pos >= mid ) {
              c++;
              pos = stalls[i];
          }
          
          if ( c==k ) return true;
      }
      return false;
  }

    int aggressiveCows(vector<int> &stalls, int k) {

        // Write your code here
        sort(stalls.begin(),stalls.end());
        int st = 0 ;
        int end = stalls[stalls.size()-1] - stalls[0];
        
        int ans = -1;
        
        while(st<=end){
            int mid = (st + end) >> 1;
            if(isPossibleSolution(stalls , k , mid)){
                ans = mid;
                st = mid +1;
            }
            else {
                end = mid -1;
            }
        }
        
        return ans;
    }
};

int main() {
    // Example usage
    Solution sol;
    vector<int> stalls = {1, 2, 4, 8, 9};
    int k = 3; // Number of cows
    cout << "Maximum distance: " << sol.aggressiveCows(stalls, k) << endl;
    return 0;
}