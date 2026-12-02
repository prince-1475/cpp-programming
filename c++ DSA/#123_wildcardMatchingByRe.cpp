#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Solution
{
public:
    bool match(string &s, string &p, int i, int j)
    {
        if (i == s.size() && j == p.size())
        {
            return true;
        }
        if (i == s.size() && j < p.size())
        {
            while (j < p.size())
            {
                if (p[j] != '*')
                {
                    return false;
                }
                j++;
            }
            return true;
        }
        if (i < s.size() && (s[i] == p[j] || p[j] == '?'))
        {
            return match(s, p, i + 1, j + 1);
        }
        if (p[j] == '*')
        {
            for (int k = 0; k <= s.size(); k++)
            {
                if (match(s, p, i + k, j + 1))
                {
                    return true;
                }
            }
            return false;
        }
        return false;
    }

    bool isMatch(string s, string p)
    {
        int chartomatch = 0;
        int i = 0, j = 0;
        return match(s, p, i, j);
    }
};

int main()
{
    Solution s;
    string str = "adceb";
    string pattern = "*a*b";
    cout << s.isMatch(str, pattern) << endl;
    return 0;
}