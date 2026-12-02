#include <iostream>
#include <string>
#include <algorithm>
#include <vector>

using namespace std;

class Solution {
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

int main() {
    Solution sol;
    vector<string> words = {"abc", "deq", "mee", "aqq", "dkd", "ccc"};
    string pattern = "abb";
    vector<string> result = sol.findAndReplacePattern(words, pattern);
    
    for (const string &word : result) {
        cout << word << " ";
    }
    cout << endl; // Output should be "mee aqq"
    
    return 0;
}