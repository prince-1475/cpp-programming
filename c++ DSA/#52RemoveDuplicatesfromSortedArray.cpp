#include <iostream>
#include <vector>

using namespace std;


class Solution {
public:
int removeDuplicates(vector<int>& nums) {
int i = nums.size() - 2; // Start from the second last element
int j = nums.size() - 1; // Start from the last element

// Edge case: if the vector is empty or has only one element, return its size
if (nums.size() < 2) return nums.size();
while (i >= 0) {
    // Check if current element is equal to the next element
    if (nums[i] == nums[j]) {
    
    nums.erase(nums.begin() + j);
    }
    // Move both pointers towards the beginning of the vector
    i--;
    j--;
    }
    


return nums.size(); // Return the size of the modified vector
}
};