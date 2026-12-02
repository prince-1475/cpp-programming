#include<iostream>
#include<algorithm>
#include <stack>
#include <string>
using namespace std;



class Solution {
public:
    int longestValidParentheses(string s) {
        stack<int> st;

        for (int i = 0; i < s.size(); i++) {
            if (s[i] == '(') {
                st.push(i);
            } 
            else {
                if (!st.empty() && s[st.top()] == '(') {
                    st.pop();   // matched pair
                } else {
                    st.push(i); // invalid ')'
                }
            }
        }

        int n = s.size();
        int ans = 0;
        int right = n;

        while (!st.empty()) {
            int left = st.top();
            st.pop();

            ans = max(ans, right - left - 1);
            right = left;
        }

        ans = max(ans, right); // from start to first invalid index

        return ans;
    }
};


 int main (){
 
    Solution sol;
    string s = "(()())";
    cout << sol.longestValidParentheses(s) << endl; // Output: 6


     return 0;
 }