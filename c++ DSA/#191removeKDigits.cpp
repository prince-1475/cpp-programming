#include<iostream>
#include<string>
#include<algorithm>
#include<stack>

using namespace std;
class Solution {
public:
    string removeKdigits(string num, int k) {
        string st;

        for (char ch : num) {
            while (!st.empty() && k > 0 && st.back() > ch) {
                st.pop_back();
                k--;
            }
            st.push_back(ch);
        }

        while (!st.empty() && k > 0) {
            st.pop_back();
            k--;
        }

        int i = 0;
        while (i < st.size() && st[i] == '0') i++;

        string ans = st.substr(i);

        return ans.empty() ? "0" : ans;
    }
};
 int main () {

     Solution sol;
     
     sol.removeKdigits("1432219", 3);

     return 0;
 }