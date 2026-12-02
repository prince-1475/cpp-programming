#include <iostream>
#include <vector>
#include <algorithm>
#include <unordered_map>

using namespace std;

class solution
{
public:
    void permuteUnique_helper(vector<int> &nums, vector<vector<int>> &ans, int start)
    {
        // base case
        if (start == nums.size())
        {
            ans.push_back(nums);
            return;
        }

        unordered_map<int, bool> visited;
        for (int i = start; i < nums.size(); i++)
        {
            if (visited.find(nums[i]) != visited.end())
            {
                continue; // skip duplicates
            }
            visited[nums[i]] = true;
            swap(nums[i], nums[start]);
            permuteUnique_helper(nums, ans, start + 1);
            swap(nums[i], nums[start]); // backtrack
        }
    }
    vector<vector<int>> permuteUnique(vector<int> &nums)
    {
        vector<vector<int>> ans;
        permuteUnique_helper(nums, ans, 0);
        return ans;
    }
};

int main()
{
    solution sol;
    vector<int> nums = {1, 1, 2};
    vector<vector<int>> ans = sol.permuteUnique(nums);
    for (auto vec : ans)
    {
        for (auto num : vec)
        {
            cout << num << " ";
        }
        cout << endl;
    }

    return 0;
}