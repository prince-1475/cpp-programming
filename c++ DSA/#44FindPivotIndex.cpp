#include<iostream>
#include<vector>
using namespace std;

class Solution {
    public:
        int pivotIndex(vector<int>& nums) {
           
           
            int leftsum = 0 , rightsum = 0;
           
    //doned
         
            for(int j=1; j<nums.size(); j++){
                rightsum += nums[j];
               } 
            
            for(int i= 0; i<nums.size(); i++) {
    
              if(leftsum == rightsum){
                return i;
              }
    
              leftsum += nums[i]; 
              if(i+1 < nums.size()) {
              rightsum -= nums[i+1];
              }
            }
    
            return -1;
        }
    };