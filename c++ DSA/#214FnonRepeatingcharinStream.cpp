#include <iostream>
#include <queue>
#include <vector>
using namespace std;

class Solution {
public:
    string FirstNonRepeating(string A) {

        vector<int> freq(26, 0);
        queue<char> q;

        string ans = "";

        for (char ch : A) {

            // Increase frequency
            freq[ch - 'a']++;

            // Push character into queue
            q.push(ch);

            // Remove repeating characters
            while (!q.empty() && freq[q.front() - 'a'] > 1) {
                q.pop();
            }

            // Store answer
            if (q.empty()) {
                ans += '_';
            } else {
                ans += q.front();
            }
        }

        return ans;
    }
};

int main() {

    Solution obj;

    string stream = "mmsissii";

    cout << obj.FirstNonRepeating(stream);

    return 0;
}