#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class solution4
{

public:
    void combinationSum_helper(vector<int> &candidates, int target, vector<int> &v, vector<vector<int>> &ans, int index)
    {
        // base case
        if (target == 0)
        {
            ans.push_back(v);
            return;
        }

        if (target < 0)
        {
            return;
        }

        for (int i = index; i < candidates.size(); i++)
        {
            if (i > index && candidates[i] == candidates[i - 1])
                continue; // skip duplicates
            v.push_back(candidates[i]);
            combinationSum_helper(candidates, target - candidates[i], v, ans, i+1);
            v.pop_back();
        }
    }

    vector<vector<int>> combinationSum2(vector<int> &candidates, int target)
    {
        sort(candidates.begin(), candidates.end());
        vector<vector<int>> ans;
        vector<int> v;
        combinationSum_helper(candidates, target, v, ans, 0);
        return ans;
    }
};

int main()
{

    solution4 sol;
    vector<int> candidates = {2,5,2,1,2};
    int target = 5;
    vector<vector<int>> ans = sol.combinationSum2(candidates, target);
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