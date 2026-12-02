#include <string>
#include <iostream>

using namespace std;

class Solution
{
public:
    string removeDuplicates(string s)
    {
        int i = 0;
        string temp = "";

        while (i < s.length())
        {
            if (temp.length() > 0 && temp[temp.length() - 1] == s[i])
            {
                temp.pop_back();
            }
            else
            {

                temp.push_back(s[i]);
            }
            i++;
        }

        return temp;
    }
};

int main()
{
    Solution solution;
    string input = "abbaca";
    string result = solution.removeDuplicates(input);
    cout << "Result: " << result << endl; // Expected output: "ca"
    return 0;
}