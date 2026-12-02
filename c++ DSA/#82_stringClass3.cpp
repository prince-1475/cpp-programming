#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

// https://leetcode.com/problems/find-and-replace-pattern/
class Solution
{
public:
    // this function normalises all the words and patterns into a similar format
    // so that we can compare them and find solution

    void createUpdateMapping(string &str)
    {
        // find mapping
        char start = 'a';
        char mapping[300] = {0}; // to store mapping of characters

        for (auto ch : str)
        {
            if (mapping[ch] == 0)
            {
                mapping[ch] = start; // assign the next availible character
                start++;
            }
        }
        // update the string with the mapping
        for (int i = 0; i < str.length(); i++)
        {
            char ch = str[i];
            str[i] = mapping[ch];
        }
    }

    vector<string> findAndReplacePattern(vector<string> &words, string pattern)
    {
        vector<string> ans;
        createUpdateMapping(pattern); // normalise the pattern

        // playing with all words

        for (string s : words)
        {
            string tempstring = s;
            // normalize tempstring
            createUpdateMapping(tempstring);
            if (tempstring == pattern)
            {
                // it means , that "s"wALI string was a valid answer
                ans.push_back(s);
            }
        }
        return ans;
    }
};

// https://leetcode.com/problems/decode-the-message/

class Solution1
{
public:
    string decodeMessage(string key, string message)
    {

        // create mapping
        char start = 'a';
        char mapping[1000] = {0};

        for (auto ch : key)
        {
            if (ch != ' ' && mapping[ch] == 0)
            {
                mapping[ch] = start; // assign the next available character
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
                char decodeChar = mapping[ch];
                ans.push_back(decodeChar);
            }
        }
        return ans;
    }
};

// https://leetcode.com/problems/minimum-amount-of-time-to-collect-garbage/

class Solution2
{
public:
    int garbageCollection(vector<string> &garbage, vector<int> &travel)
    {
        int pickP = 0;
        int pickM = 0;
        int pickG = 0;

        int travelP = 0;
        int travelG = 0;
        int travelM = 0;

        int lastP = 0;
        int lastG = 0;
        int lastM = 0;
        // claculate pick time and tarvel time
        for (int i = 0; i < garbage.size(); i++)
        {
            string curr = garbage[i];
            for (int j = 0; j < curr.length(); j++)
            {
                char ch = curr[j];
                if (ch == 'P')
                {
                    pickP++;
                    lastP = i; // update last index of P
                }
                else if (ch == 'G')
                {
                    pickG++;
                    lastG = i; // update last index of G
                }
                else if (ch == 'M')
                {
                    pickM++;
                    lastM = i; // update last index of M
                }
            }
        }

        // calculate travel time
        for (int i = 0; i < lastP; i++)
        {
            travelP += travel[i];
        }
        for (int i = 0; i < lastG; i++)
        {
            travelG += travel[i];
        }

        for (int i = 0; i < lastM; i++)
        {
            travelM += travel[i];
        }
        int ans = (pickP + travelP) + (pickG + travelG) + (pickM + travelM);
        return ans;
    }
};
// https://leetcode.com/problems/custom-sort-string/

class Solution3
{
public:
    // custom comparator
    static string str;
    static bool compare(char char1, char char2)
    {
        // this will return true, if position of character1 in str string is
        // less than the position of character2 in strt string

        // when true is returned, then char1 will be placed before char2 in
        // output string
        return (str.find(char1) < str.find(char2));
    }
    string customSortString(string order, string s)
    {

        str = order;
        sort(s.begin(), s.end(), compare);
        return s;
    }
};
string Solution3::str;

int main()
{
    // Example usage of the classes
    Solution sol;
    vector<string> words = {"abc", "deq", "mee", "aqq", "dkd", "ccc"};
    string pattern = "abb";
    vector<string> result = sol.findAndReplacePattern(words, pattern);
    for (const string &word : result)
    {
        cout << word << " ";
    }
    cout << endl; // Output: "mee"

    Solution1 sol1;
    cout << sol1.decodeMessage("the quick brown fox jumps over the lazy dog", "vkbs bs t suepuv") << endl; // Output: "this is a secret"

    Solution2 sol2;
    vector<string> garbage = {"G", "P", "GP", "GG"};
    vector<int> travel = {2, 4, 3};
    cout << sol2.garbageCollection(garbage, travel) << endl; // Output: 21

    Solution3 sol3;
    cout << sol3.customSortString("cba", "abcd") << endl; // Output: "cbad"

    return 0;
}