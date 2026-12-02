#include <iostream>
#include <vector>
#include <stack>
#include <algorithm>
using namespace std;

class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<pair<int,int>> cars;
        
        for (int i = 0; i < position.size(); i++) {
            cars.push_back({position[i], speed[i]});
        }

        // Sort by position descending (nearest target first)
        sort(cars.rbegin(), cars.rend());

        stack<double> st;

        for (auto &car : cars) {
            double time = (double)(target - car.first) / car.second;

            // If catches fleet ahead, don't push
            if (!st.empty() && time <= st.top()) {
                continue;
            }

            st.push(time);
        }

        return st.size();
    }
};