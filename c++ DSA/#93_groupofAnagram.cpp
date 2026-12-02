#include <string>
#include <algorithm>
#include <iostream>
#include <vector>
#include <map>
#include <array>
#include <unordered_map>

using namespace std;

class Solution
{
public:
    vector<vector<string>> groupAnagrams(vector<string> &strs)
    {
        map<string, vector<string>> mp;

        for (auto str : strs)
        {
            string s = str;
            sort(s.begin(), s.end());
            mp[s].push_back(str);
        }

        vector<vector<string>> ans;
        for (auto it = mp.begin(); it != mp.end(); it++)
        {
            ans.push_back(it->second);
        }
        return ans;
    }
};

// method 2 using hash map with array as key
// This method uses an array of size 256 to count character frequencies as a hash key.
// This is efficient for character sets like ASCII where the maximum character value is 255.
// It avoids the overhead of sorting strings, making it faster for larger inputs.

class Solution1
{
public:
    std::array<int, 256> hash(string s)
    {
        std::array<int, 256> hash = {0};
        for (int i = 0; i < s.size(); i++)
        {
            hash[s[i]]++;
        }
        return hash;
    }

    vector<vector<string>> groupAnagrams(vector<string> &strs)
    {
        map<std::array<int, 256>, vector<string>> mp;

        for (auto str : strs)
        {
            mp[hash(str)].push_back(str);
        }

        vector<vector<string>> ans;
        for (auto it = mp.begin(); it != mp.end(); it++)
        {
            ans.push_back(it->second);
        }
        return ans;
    }
};

int main()
{
    Solution solution;
    vector<string> strs = {"eat", "tea", "tan", "ate", "nat", "bat"};
    vector<vector<string>> result = solution.groupAnagrams(strs);

    for (const auto &group : result)
    {
        for (const auto &str : group)
        {
            cout << str << " ";
        }
        cout << endl;
    }

    Solution1 solution1;
    vector<string> strs1 = {"eat", "tea", "tan", "ate", "nat", "bat"};
    vector<vector<string>> result1 = solution1.groupAnagrams(strs1);
    for (const auto &group : result1)
    {
        for (const auto &str : group)
        {
            cout << str << " ";
        }
        cout << endl;
    }

    return 0;
}