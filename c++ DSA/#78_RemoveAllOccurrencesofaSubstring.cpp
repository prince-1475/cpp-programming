#include <iostream>
#include <string>

using namespace std;

class Solution
{
public:
    string removeOccurrences(string s, string part)
    {
        string ans = "";

        for (char c : s)
        {
            ans.push_back(c);

            if (ans.size() >= part.size() && ans.substr(ans.size() - part.size()) == part)
            {
                ans.erase(ans.size() - part.size());
            }
        }

        return ans;
    }
};

int main()
{
    Solution solution;
    string input = "daabcbaabcbc";
    string part = "abc";
    string result = solution.removeOccurrences(input, part);
    cout << "Result: " << result << endl; // Expected output: "dab"
    return 0;
}