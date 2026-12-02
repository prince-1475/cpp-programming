#include <iostream>
#include <vector>
using namespace std;

class Solution
{
public:
    int solve(vector<int> &nums, int size, int index)
    {
        // base case
        if (index >= size)
        {
            return 0;
        }

        // chori karlo -> ith index pr vector<int> nums = {2, 7, 9, 3, 1};
        int option1 = nums[index] + solve(nums, size, index + 2);

        // chori mat karo  -> ith index pr
        int option2 = 0 + solve(nums, size, index + 1);

        return max(option1, option2);
    }
    int rob(vector<int> &nums)
    {
        int size = nums.size();
        int index = 0;
        int ans = solve(nums, size, index);
        return ans;
    }
};

int main()

{
    Solution obj;
    vector<int> nums = {2, 7, 9, 3, 1};
    cout << obj.rob(nums) << endl;
    return 0;
}