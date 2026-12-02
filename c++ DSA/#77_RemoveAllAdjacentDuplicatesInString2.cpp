#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Solution
{
public:
    string removeDuplicates(string s, int k)
    {
        int i = 0, j = 0;
        vector<int> count(s.size()); // allocate full size

        while (j < s.size())
        {
            s[i] = s[j];
            count[i] = 1;

            if (i > 0 && s[i] == s[i - 1])
                count[i] += count[i - 1];

            if (count[i] == k)
                i -= k;

            ++i;
            ++j;
        }

        return s.substr(0, i);
    }
};

class Solution1
{
public:
    bool areLast_1charsSame(string &ans, char &newch, int k_1)
    {
        int it = ans.size() - 1;
        for (int i = 0; i < k_1; ++i)
        {
            if (newch != ans[it])
                return false;
            it--;
        }
        return true;
    }
    string removeDuplicates(string s, int k)
    {
        string ans;
        for (int i = 0; i < s.size(); ++i)
        {
            char &newch = s[i];
            if (ans.size() < k - 1)
                ans.push_back(newch);
            else
            {
                if (areLast_1charsSame(ans, newch, k - 1))
                {
                    for (int j = 0; j < k - 1; ++j)
                        ans.pop_back();
                }
                else
                    ans.push_back(newch);
            }
        }
        return ans;
    }
};
int main()
{
    Solution solution;
    string input = "deeedbbcccbdaa";
    int k = 3;
    string result = solution.removeDuplicates(input, k);
    cout << "Result: " << result << endl; // Expected output: "aa"

    Solution1 solution1;
    string input1 = "deeedbbcccbdaa";
    int k1 = 3;
    string result1 = solution1.removeDuplicates(input1, k1);
    cout << "Result1: " << result1 << endl; // Expected output: "
    return 0;
}
//   this code writed by me code is right but timelimit exceeded in leetcode so i will try to fix it

// class Solution {
// public:
//     string removeDuplicates(string s, int k) {
//         bool truee = true;

//         while (truee) {
//             int count = 1;
//             truee = false;
//             for (int j = 1; j < s.size(); j++) {
//                 if (s[j - 1] == s[j]) {
//                     count++;
//                     if (count == k) {
//                         s.erase(j - k + 1, k);
//                         count = 1;
//                         truee = true;
//                     }
//                 } else {
//                     count = 1;
//                 }
//             }
//         }

//         return s;
//     }
// };
