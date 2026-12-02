#include <iostream>
#include <string>

using namespace std;

int findSubstring(string &s, string &part)
{
    int count = 0;
    for (int i = 0; i < s.size(); i++)
    {

        if (s[i] == part[count])
        {
            //  cout << "Checking character: " << part[count] << i << endl;
            count++;
        }
        else if (count == part.size())
        {
            return i - count;
        }
        else if (s[i] != part[0])
        {
            count = 0;
        }
    }
    return -1;
}

class Solution
{
public:
    string removeOccurrences(string &s, string part)
    {
        int len = part.size();
        int subStringIndex = findSubstring(s, part);
        cout << " Initial index of substring: " << subStringIndex << endl;

        int j = subStringIndex;
        while (j + len < s.length())
        {
            s[j] = s[j + len];
            j++;
        }

        // Add null terminator to end the new string
        s[j] = '\0';

        return s;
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