#include <iostream>
#include <string>

using namespace std;

class Solution
{
public:
    string decodeMessage(string key, string message)
    {
        char start = 'a';
        char mapping[1000] = {0};
        for (auto ch : key)
        {
            if (ch != ' ' && mapping[ch] == 0)
            {
                mapping[ch] = start;
                start++;
            }
        }

        // use mapping

        string ans;

        for (auto ch : message)
        {
            if (ch == ' ')
            {
                ans.push_back(' ');
            }
            else
            {
                ans.push_back(mapping[ch]);
            }
        }
        return ans;
    }
};

int main()
{
    Solution solution;
    string key = "the quick brown fox jumps over the lazy dog";
    string message = "vkbs bs t suepuv";
    string result = solution.decodeMessage(key, message);
    cout << "Decoded message: " << result << endl;
    return 0;
}