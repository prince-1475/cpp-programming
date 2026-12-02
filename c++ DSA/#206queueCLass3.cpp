#include <iostream>
#include <queue>
#include <vector>
#include <unordered_map>
using namespace std;

// SKIDING WINDOW MAXIMUM
class Solution
{
public:
    vector<int> maxSlidingWindow(vector<int> &nums, int k)
    {
        deque<int> dq;
        vector<int> ans;

        // process 1st window
        // remaining window
        for (int index = 0; index < k; index++)
        {
            // must be store current element
            //  thats why store curr elem
            //  before the store curr elem but we check on left side
            //  of curr element if any small elem on left side then remove them

            //    becuase those element cannnot be answer < cuur elem
            while (!dq.empty() && nums[dq.back()] < nums[index])
            {
                dq.pop_back();
            }
            dq.push_back(index);
        }
        // answer
        int element = nums[dq.front()];
        ans.push_back(element);

        // remaining window
        for (int index = k; index < nums.size(); index++)
        {
            // removal
            if (!dq.empty() && dq.front() <= index - k)
            {
                dq.pop_front();
            }
            // addition
            while (!dq.empty() && nums[dq.back()] < nums[index])
            {
                dq.pop_back();
            }
            dq.push_back(index);
            // answer
            int element = nums[dq.front()];
            ans.push_back(element);
        }
        return ans;
    }
};

class Solution1
{
public:
    string FirstNonRepeating(string &s)
    {
        deque<char> dq;
        string ans;
        unordered_map<char, int> freq;
        for (int i = 0; i < s.length(); i++)
        {
            char ch = s[i];
            // intial state mainain
            freq[ch]++;
            dq.push_back(ch);
            // let,s find the answer now
            //  logic -> front k elem  check continues until we get non repeating char
            //  if  answer is not found then we push # in ans
            while (!dq.empty())
            {
                char frontElement = dq.front();
                // check whwther front is the answer or not
                if (freq[frontElement] == 1)
                {
                    // answer
                    ans.push_back(frontElement);
                    break;
                }
                else
                {

                    // duplicate element remove
                    dq.pop_front();
                }
            }

            // if answer is not found
            // 2 cases -> 1. front element is repeating char
            // 2. dq is empty -> no non repeating char store #
            if (dq.empty())
            {
                ans.push_back('#');
            }
        }
        return ans;
    }
};

class Solution2
{
public:
    int canCompleteCircuit(vector<int> &gas, vector<int> &cost)
    {
        int start = 0;
        int balance = 0;
        int deficit = 0;

        for (int i = 0; i < gas.size(); i++)
        {
            if (balance + gas[i] < cost[i])
            {
                deficit += balance + gas[i] - cost[i];
                start = i + 1;
                balance = 0;
            }
            else
            {
                balance = balance + gas[i] - cost[i];
            }
        }

        return (balance + deficit >= 0) ? start : -1;
    }
};
int main()
{
    //  Solution1 s;
    // string str = "aabc";
    // string ans = s.FirstNonRepeating(str);
    // cout << ans << endl;

    Solution2 s;
    vector<int> gas = {1, 2, 3, 4, 5};
    vector<int> cost = {3, 4, 5, 1, 2};
    int ans = s.canCompleteCircuit(gas, cost);
    cout << ans << endl;

    return 0;
}