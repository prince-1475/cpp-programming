#include<iostream>
#include<vector>

using namespace std;


class Solution {
    public:
        void rotate(vector<int>& nums, int k) {
            int n = nums.size();
            // int kthElem;
           
    
            // while(k>=1)  {
            //     kthElem = nums[n-1];
            //     // nums.erase(nums.end() -1);
            //     nums.pop_back();
               
            //      nums.insert(nums.begin(), kthElem);
            //     k--;
               //  // 37test case passed out of 38
            // }
    
            vector<int> answer(n);
    
            for(int i = 0; i<n; i++){
                int newi = (i + k )%n;
                answer[newi] = nums[i];
            }
              nums = answer;
        }
    };