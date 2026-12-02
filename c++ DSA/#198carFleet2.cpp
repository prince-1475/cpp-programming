  #include<iostream>
  #include <vector>
#include <stack>
using namespace std;
class Solution {
public:
    vector<double> getCollisionTimes(vector<vector<int>>& cars) {
        int n = cars.size();
        vector<double> answer(n, -1.0);
        stack<int> st; // stores useful cars ahead

        for (int i = n - 1; i >= 0; i--) {
            int pos = cars[i][0];
            int speed = cars[i][1];

            while (!st.empty()) {
                int next = st.top();
                int nextPos = cars[next][0];
                int nextSpeed = cars[next][1];

                // cannot catch slower/equal speed car
                if (speed <= nextSpeed) {
                    st.pop();
                    continue;
                }

                double crashTime =
                    (double)(nextPos - pos) / (speed - nextSpeed);

                // if next car crashes earlier, then check validity
                if (answer[next] > 0 && crashTime > answer[next]) {
                    st.pop();
                    continue;
                }

                answer[i] = crashTime;
                break;
            }

            st.push(i);
        }

        return answer;
    }
};
