// #119 Remove All Occurrences of a Substring
#include <iostream>
#include <string>
using namespace std;

class Solution
{
public:
    void solve(string &s, string &part, int index)
    {
        if (index >= s.size())
            return;

        for (int j = 0; j < part.size(); j++)
        {

            if (part[j] != s[index + j])
            {
                break;
            }

            if (j == part.size() - 1)
            {
                s.erase(index, part.size());
                index -= part.size();
                if (index < 0)
                {
                    index = -1;
                }
            }
        }
        solve(s, part, index + 1);
    }
    string removeOccurrences(string s, string part)
    {
        int index = 0;
        solve(s, part, index);
        return s;
    }
};

int main()
{
    Solution obj;
    string s = "daabcbaabcbc", part = "abc";
    cout << obj.removeOccurrences(s, part);
    return 0;
}