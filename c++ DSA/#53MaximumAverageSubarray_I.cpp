#include <iostream>
#include <vector>

using namespace std;



class Solution {
    public:
    double findMaxAverage(vector<int>& nums, int k) {
    int sum=0;
    int maxsum=INT_MIN;
    for(int i=0; i<k;i++){
    sum+=nums[i];
    
    }
    maxsum=sum;
    // just calculating sum for 1 st window thats all.
    int startindex=0;
    int endindex=k;
    while(endindex < nums.size()){
    sum= sum - nums[startindex];
    startindex++;
    
    sum = sum + nums[endindex];
    endindex++;
    if(sum>maxsum){
    maxsum=sum;
    }
    }
    double avgsum= maxsum/(double)k;
    return avgsum;
    }
    };