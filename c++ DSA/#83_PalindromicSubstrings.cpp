#include <iostream>
#include <string>
    

using namespace std;



class Solution {
public:
int expandFromCenter(string s, int left, int right) {
    int count = 0;
    while (left >= 0 && right < s.length() && s[left] == s[right]) {
        count++;
        left--;
        right++;
    }
    return count;
  }     
  int countSubstrings(string s) {
    int count = 0;
    for (int i = 0; i < s.length(); i++) {
        // Odd length palindromes
        count += expandFromCenter(s, i, i);
        // Even length palindromes
        count += expandFromCenter(s, i, i + 1);
    }
    return count;
  }
};

int main() {
    Solution solution;
    string s = "abcba";
    int result = solution.countSubstrings(s);
    cout << "Number of palindromic substrings in '" << s << "': " << result << endl;
    return 0;
}