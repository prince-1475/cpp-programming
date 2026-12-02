#include <string>
#include <algorithm>
#include <iostream>
#include <vector>


using namespace std;


class Solution
{
public:
    string longestCommonPrefix(vector<string> &v)
    {
        string ans = "";
        sort(v.begin(), v.end());
        // lexicographical sorting
        int n = v.size();
        string first = v[0], last = v[n - 1];
        for (int i = 0; i < min(first.size(), last.size()); i++)
        {
            if (first[i] != last[i])
            {
                return ans;
            }
            ans += first[i];
        }
        return ans;
    }
};
int main()
{
    Solution sol;
    vector<string> v = {"flower", "flow", "flight"};
    string result = sol.longestCommonPrefix(v);
    cout << result << endl; // Output: "fl"
    return 0;
}