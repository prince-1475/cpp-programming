#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

class Solution {
public:
    bool isAnagram(string s, string t) {
        if(t.length()!=s.length()) return false;
        sort(s.begin(),s.end());
        sort(t.begin(),t.end());
        
        if(s==t){
        return true;

        }
        else {
            return false;
        }
    }
};

    // Example usage
    int main() {
        Solution sol;
        string s = "anagram";
        string t = "nagaramk";
        bool result = sol.isAnagram(s, t);
        cout << (result ? "true" : "false") << endl; // Output: true
        return 0;
    }
