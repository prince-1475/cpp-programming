#include <string>
#include <iostream>

using namespace std;

class Solution
{
public:
    int strStr(string haystack, string needle)
    {

        for (int i = 0; i < haystack.size(); i++)
        {

            for (int j = 0; j < needle.size(); j++)
            {

                if (haystack[i + j] == needle[j])
                {

                    if (j == needle.size() - 1)
                    {

                        return i;
                    }
                }
                else
                {
                    j = needle.size();
                }
            }
        }
        return -1;
    }
};

int main()
{
    Solution sol;
    string haystack = "hello";
    string needle = "ll";
    int result = sol.strStr(haystack, needle);
    cout << "The index of the first occurrence of '" << needle << "' in '" << haystack << "' is: " << result << endl;
    return 0;
}