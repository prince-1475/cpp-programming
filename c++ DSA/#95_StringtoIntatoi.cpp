#include <iostream>
#include <vector>
#include <string>
#include <climits>
#include <cctype>

using namespace std;

class Solution
{
public:
    int myAtoi(string s)
    {

        int num = 0, i = 0, sign = 1;
        while (s[i] == ' ')
        {
            i++;
        }
        if (i < s.size() && (s[i] == '-' || s[i] == '+'))
        {
            sign = s[i] == '+' ? 1 : -1;
            ++i;
        }
        while (i < s.size() && isdigit(s[i]))
        {
            if (num > INT_MAX / 10 || (num == INT_MAX / 10 && s[i] > '7'))
            {
                return sign == -1 ? INT_MIN : INT_MAX;
            }

            num = num * 10 + (s[i] - '0');
            ++i;
        }
        return num * sign;
    }
};

int main()
{
    Solution solution;
    string input = "   -42";
    int result = solution.myAtoi(input);
    cout << "Converted integer: " << result << endl; // Output: -42
    return 0;
}