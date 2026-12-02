#include <iostream>
#include <vector>
#include <deque>
using namespace std;

class Solution {
public:
    long long sumOfMinAndMax(vector<int>& arr, int k) {
        int n = arr.size();

        deque<int> maxi; // stores indices for maximum
        deque<int> mini; // stores indices for minimum

        long long ans = 0;

        // Process first window
        for (int i = 0; i < k; i++) {

            // For maximum
            while (!maxi.empty() && arr[maxi.back()] <= arr[i]) {
                maxi.pop_back();
            }

            // For minimum
            while (!mini.empty() && arr[mini.back()] >= arr[i]) {
                mini.pop_back();
            }

            maxi.push_back(i);
            mini.push_back(i);
        }

        // Remaining windows
        for (int i = k; i < n; i++) {

            // Add answer of previous window
            ans += arr[maxi.front()] + arr[mini.front()];

            // Remove elements out of window
            while (!maxi.empty() && maxi.front() <= i - k) {
                maxi.pop_front();
            }

            while (!mini.empty() && mini.front() <= i - k) {
                mini.pop_front();
            }

            // Insert current element for maximum
            while (!maxi.empty() && arr[maxi.back()] <= arr[i]) {
                maxi.pop_back();
            }

            // Insert current element for minimum
            while (!mini.empty() && arr[mini.back()] >= arr[i]) {
                mini.pop_back();
            }

            maxi.push_back(i);
            mini.push_back(i);
        }

        // Add last window
        ans += arr[maxi.front()] + arr[mini.front()];

        return ans;
    }
};

int main() {
    vector<int> arr = {2, 5, -1, 7, -3, -1, -2};
    int k = 3;

    Solution obj;

    cout << obj.sumOfMinAndMax(arr, k);

    return 0;
}