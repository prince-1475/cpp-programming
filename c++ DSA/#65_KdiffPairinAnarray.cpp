#include <iostream>
#include <vector>
#include <set>
#include <algorithm>

using namespace std;


class Solution {
public:


int bs (vector<int>&nums, int start, int x){
    int  end = nums.size()-1;
    while(start<=end){
        int mid = (start+end)/2;
        if(nums[mid] == x){
            return mid;
        }else if (x > nums[mid]){
            start = mid+1;
        }
        else {
            end = mid-1;
        }
    }
    return -1;
  }
    int findPairs(vector<int>& nums, int k) {
          
    



          sort(nums.begin(), nums.end());
          set<pair<int,int>>ans;

          for(int i=0; i<nums.size(); i++){
            // a[i]
            // search -> a[i] + k [right subarray];
 if(bs(nums,i+1, nums[i]+k) != -1){
    ans.insert({nums[i], nums[i] +k});
 }

          }

          return ans.size();

    }
};

int main() {
    Solution sol;
    vector<int> nums = {3, 1, 4, 1, 5};
    int k = 2;
    cout << "Number of k-diff pairs: " << sol.findPairs(nums, k) << endl;
    return 0;
}