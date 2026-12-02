#include<iostream>
#include<vector>
#include<algorithm>
#include<queue>
using namespace std;


 class Solution {
 public:
    int peopleAwareOfSecret(int n, int delay, int forget) {
        const int MOD = 1e9 + 7;

        queue<pair<int,long long>> q;
        
        // {day learned, people count}
        q.push({1, 1});

        long long sharing = 0;

        vector<long long> dp(n + 1, 0);
        dp[1] = 1;

        for (int day = 2; day <= n; day++) {

            // people start sharing today
            if (day - delay >= 1) {
                sharing =
                    (sharing + dp[day - delay]) % MOD;
            }

            // remove forgotten people
            if (day - forget >= 1) {
                sharing =
                    (sharing - dp[day - forget] + MOD) % MOD;
            }

            // new people learn today
            dp[day] = sharing;

            q.push({day, dp[day]});

            // sliding window remove forgotten people
            while (!q.empty() &&
                   q.front().first <= day - forget) {
                q.pop();
            }
        }

        long long ans = 0;

        // people still knowing secret
        while (!q.empty()) {
            ans = (ans + q.front().second) % MOD;
            q.pop();
        }

        return ans;
    }
};


// this code only using queue
class Solution1 {
public:
    int peopleAwareOfSecret(int n, int delay, int forget) {
        const int MOD = 1e9 + 7;

        queue<pair<int,long long>> shareQ;
        queue<pair<int,long long>> forgetQ;

        long long sharing = 0;
        long long know = 1;

        // Day 1 person
        shareQ.push({1 + delay, 1});
        forgetQ.push({1 + forget, 1});

        for (int day = 2; day <= n; day++) {

            // Remove people who forget today
            while (!forgetQ.empty() && forgetQ.front().first == day) {
                long long cnt = forgetQ.front().second;
                forgetQ.pop();

                know = (know - cnt + MOD) % MOD;
                sharing = (sharing - cnt + MOD) % MOD;
            }

            // People who start sharing today
            while (!shareQ.empty() && shareQ.front().first == day) {
                long long cnt = shareQ.front().second;
                shareQ.pop();

                sharing = (sharing + cnt) % MOD;
            }

            // Current sharers tell new people
            long long newPeople = sharing;

            if (newPeople > 0) {
                know = (know + newPeople) % MOD;

                shareQ.push({day + delay, newPeople});
                forgetQ.push({day + forget, newPeople});
            }
        }

        return know % MOD;
    }
};
 int main (){
  
    Solution sol;
    int n = 6, delay = 2, forget = 4;
    cout << sol.peopleAwareOfSecret(n, delay, forget) << endl;


     return 0;
 }