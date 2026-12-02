#include <iostream>
#include <vector>
#include <stack>
using namespace std;

class Solution {
public:
    int findCelebrity(vector<vector<int>>& M, int n) {

        stack<int> st;

        // Step 1: Push all people into stack
        for (int i = 0; i < n; i++) {
            st.push(i);
        }

        // Step 2: Eliminate non-celebrities
        while (st.size() > 1) {
            int a = st.top();
            st.pop();

            int b = st.top();
            st.pop();

            if (M[a][b] == 1) {
                st.push(b);
            } else {
                st.push(a);
            }
        }

        // Step 3: Candidate
        int candidate = st.top();

        // Step 4: Verify
        for (int i = 0; i < n; i++) {
            if (i != candidate) {
                if (M[candidate][i] == 1 || M[i][candidate] == 0) {
                    return -1;
                }
            }
        }

        return candidate;
    }
};