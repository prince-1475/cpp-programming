#include<iostream>
#include<vector>

 using namespace std;

 class Solution {
    public:
        int findDuplicate(vector<int>& nums) {
          int ans;
              int hash[115000] = {0};
               for(int i = 0 ; i<nums.size(); i++){
                   hash[nums[i]] += 1;
     
                  if( hash[nums[i]] > 1 ){
                         ans = nums[i];
                         return ans;
                      }
               
               }   
                // for(int j = 1; j<=nums.size(); j++) {
                      
                //       if(hash[j] > 1 ){
                //          ans = j;
                //       }
                        
                //     }
        return ans;
               
       
        //    while(nums[0] != nums[nums[0]]){
        //     swap(nums[0] , nums[nums[0]]);
        //    }
    
        //    return nums[0];
        }
    };