#include<iostream>
#include<vector>

using namespace std;

class Solution {
    public:
        vector<int> findDisappearedNumbers(vector<int>& nums) {
              vector<int> ans;
              int hash[100001] = {0};
               for(int i = 0 ; i<nums.size(); i++){
                   hash[nums[i]] += 1; 
               
               }   
                
               for(int j = 1; j<=nums.size(); j++) {

                if(hash[j] == 0 ){
                    ans.push_back(j);
                  }
                     
                }
                return ans;
        }
};
int main() {
    Solution s;
    vector<int> nums = {4,3,2,7,8,2,3,1};
    vector<int> result = s.findDisappearedNumbers(nums);
    
    cout << "Disappeared numbers: ";
    for (int num : result) {
        cout << num << " ";
    }
    cout << endl;
    
    return 0;
}
// The code defines a class Solution with a method findDisappearedNumbers that takes a vector of 
// integers as input and returns a vector of integers representing the numbers that are missing from 
// the input vector. The main function creates an instance of the Solution class, calls the findDisappearedNumbers 
// method with a sample input, and prints the result.
// The code uses a hash array to keep track of the numbers that are present in the input vector.
//  It iterates through the input vector and increments the corresponding index in the hash array. 
//  Then, it checks which indices in the hash array are still 0, indicating that those numbers are 
//  missing from the input vector. Finally, it returns a vector containing the missing numbers.
// // The time complexity of this code is O(n) because it iterates through the input vector and the hash
//  array once each. The space complexity is O(n) due to the hash array used to store the counts of numbers.
// The code is a simple and efficient solution to the problem of finding missing numbers in an array. 
// It uses a hash array to keep track of the numbers that are present in the input vector, and then checks 
// which indices in the hash array are still 0 to find the missing numbers. The time complexity is O(n) and 
// the space complexity is O(n).