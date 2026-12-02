#include <iostream>
#include <vector>
#include <string>
#include <climits>

using namespace std;

// coin change problem

class Solution
{
public:
    int solve(vector<int> &coins, int ammount)
    {
        // base case
        if (ammount == 0)
        {
            return 0;
        }
        if (ammount < 0)
        {
            return INT_MAX;
        }
        int mini = INT_MAX;
        for (int i = 0; i < coins.size(); i++)
        {
            int coin = coins[i];

            // current coin use for only when its value is
            // less than or equal to ammount
            if (coin <= ammount)
            {
                int recAns = solve(coins, ammount - coin);
                if (recAns != INT_MAX)
                {
                    int ans = 1 + recAns;
                    mini = min(mini, ans);
                }
            }
        }
        return mini;
    }

    int coinChange(vector<int> &coins, int amount)
    {
        int ans = solve(coins, amount);

        if (ans == INT_MAX)
            return -1;
        else
            return ans;
    }
};

// max sum of non-adjacent elements
class Solution2
{
public:
    int solve(vector<int> &nums, int size, int index)
    {
        // base case
        if (index >= size)
        {
            return 0;
        }

        // chori karlo -> ith index pr
        int option1 = nums[index] + solve(nums, size, index + 2);

        // chori mat karo  -> ith index pr
        int option2 = 0 + solve(nums, size, index + 1);

        int finalAns = max(option1, option2);
        return finalAns;
    }
    int rob(vector<int> &nums)
    {
        int size = nums.size();
        int index = 0;
        int ans = solve(nums, size, index);
        return ans;
    }
};

bool checkSorted(int arr[], int size, int index)
{
    // base case
    if (index >= size)
        return true;

    // processing
    if (arr[index] > arr[index - 1])
    {
        // now check for the next element
        //  recursion can handle the rest
        //  checkSorted(arr, size, index + 1);
        bool aaegeKaAns = checkSorted(arr, size, index + 1);
        return aaegeKaAns;
    }

    else
    {
        // array is not sorted
        return false;
    }
}

void findSubSequences(string str, string output, int index, vector<string> &ans)
{
    // base case
    if (index >= str.length())
    {
        // answer is ready
        ans.push_back(output);
        return;
    }

    char ch = str[index];
    // include the character
    output.push_back(ch);
    findSubSequences(str, output, index + 1, ans);

    // exclude the character
    output.pop_back();
    findSubSequences(str, output, index + 1, ans);

    // exclude

    // //exclude
    // findSubsequences(str, output, index+1);
    // //include
    // //output string me ch character ko include krdo
    // output.push_back(ch);
    // findSubsequences(str, output, index+1);
}

int binSearch(int arr[], int s, int e, int target)
{
    // base case
    if (s > e)
    {
        // element not found
        return -1;
    }

    // processing -> 1 case solve by yourself
    int mid = s + (e - s) / 2;
    if (arr[mid] == target)
    {
        return mid;
    }
    // else handel by recursion
    if (arr[mid] < target)
    {
        // start from mid+1 to end
        return binSearch(arr, mid + 1, e, target);
    }
    else
    {
        // search in left part
        return binSearch(arr, s, mid - 1, target);
    }
}

int main()
{

    // int arr[] = {1, 2, 3, 4, 5, 6};
    // int size = sizeof(arr) / sizeof(int);
    // int index = 1;

    // bool isSorted = checkSorted(arr, size, index);

    // if (isSorted)
    // {
    //     cout << "Array is Sorted" << endl;
    // }
    // else
    // {
    //     cout << " Array is not sorted" << endl;
    // }

    // string str = "abc";
    // string output = "";
    // int index = 0;
    // vector<string> ans;

    // findSubSequences(str, output, index, ans);
    // cout << "printing the subsequences in vector: " << endl;
    // for (string s : ans)
    // {
    //     cout << "-> " << s << endl;
    // }

    // int arr[] = {2, 4, 6, 8, 10, 12, 14, 16};
    // int size = sizeof(arr) / sizeof(int);
    // int target = 14;
    // int ans = binSearch(arr, 0, size - 1, target);
    // if (ans != -1){
    //     cout<<"Element found at index: "<<ans<<endl;
    // }
    // else {
    //     cout<<"Element not found"<<endl;
    // }

    // Solution2 s;
    // vector<int> nums = {2, 7, 9, 3, 1};
    // int ans = s.rob(nums);
    // cout << "Max sum of non-adjacent elements is: " << ans << endl;

    Solution sol;
    vector<int> coins = {1, 2, 5};
    int amount = 11;
    int res = sol.coinChange(coins, amount);
    cout << "Minimum coins required to make the amount is: " << res << endl;

    return 0;
}
