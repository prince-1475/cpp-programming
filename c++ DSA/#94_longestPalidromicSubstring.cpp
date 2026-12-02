#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Solution
{
public:
    int Lindex = 0, Rindex = 0;
    int LongestRange = 0;

    void expandFromCenter(const std::string &s, int left, int right)
    {
        while (left >= 0 && right < s.length() && s[left] == s[right])
        {
            left--;
            right++;
        }
        // After loop, left and right are one step beyond the palindrome
        int length = right - left - 1; // actual palindrome length
        if (length > LongestRange)
        {
            LongestRange = length;
            Lindex = left + 1;
            Rindex = right - 1;
        }
    }

    std::string longestPalindrome(std::string s)
    {
        for (int i = 0; i < s.length(); i++)
        {
            expandFromCenter(s, i, i);     // odd length
            expandFromCenter(s, i, i + 1); // even length
        }
        return s.substr(Lindex, Rindex - Lindex + 1);
    }
};

int main()
{
    Solution solution;
    string input = "babad";
    string result = solution.longestPalindrome(input);
    cout << "Longest Palindromic Substring: " << result << endl; // Output: "bab" or "aba"
    return 0;
}
