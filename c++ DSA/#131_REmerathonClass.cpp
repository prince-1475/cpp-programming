#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <climits>

using namespace std;

// House Robber 1:
class Solution
{
public:
    int solve(vector<int> &nums, int s, int e)
    {
        // base case       vector<int> nums = {5, 3, 4,5};
        if (s > e)
        {
            return 0;
        }
        // include
        int option1 = nums[s] + solve(nums, s + 2, e);
        cout<< "  " << option1  << endl;
        // exclude
        int option2 = 0 + solve(nums, s + 1, e);
         cout << option1 << "  " << option2 << endl; 
        int ans = max(option1, option2);
        return ans;
    }
    int rob(vector<int> &nums)
    {
        int n = nums.size();
        int s = 0;
        int e = n - 1;
        int ans = solve(nums, s, e);
        return ans;
    }
};

// House Robber 2:
class Solution1
{
public:
    int solve(vector<int> &nums, int s, int e)
    {
        // base case
        if (s > e)
        {
            return 0;
        }
        // include
        // chori karlo -> ith index pr
        int option1 = nums[s] + solve(nums, s + 2, e);

        // exclude
        // chori mat karo ith index pr
        int option2 = 0 + solve(nums, s + 1, e);
        int finalAns = max(option1, option2);
        return finalAns;
    }
    int rob(vector<int> &nums)
    {
        int n = nums.size();
        // single house|| element heres new coders make mistakes
        if (n == 1)
        {
            return nums[0];
        }
        int option1 = solve(nums, 0, n - 2);
        int option2 = solve(nums, 1, n - 1);

        int ans = max(option1, option2);
        return ans;
    }
};

// Edit Distance:
class Solution2
{
public:
    int solve(string &a, string &b, int i, int j)
    {
        // base case
        if (i >= a.length())
        {
            // word1 wali string khatam ho gyi
            // yani word1 ki length may be  word2 se choti hai
            return b.length() - j;
        }
        if (j >= b.length())
        {
            // word2 end ho gya
            // yani ki word1 ki  length may be grater than word2 hai
            return a.length() - i;
        }

        int ans = 0;
        if (a[i] == b[j])
        {
            // match
            ans = 0 + solve(a, b, i + 1, j + 1);
        }
        else
        {
            // not match
            // operattion perform karo
            int option1 = 1 + solve(a, b, i, j + 1);     // insert
            int option2 = 1 + solve(a, b, i + 1, j);     // delete
            int option3 = 1 + solve(a, b, i + 1, j + 1); // replace
            ans = min(option1, min(option2, option3));
        }
        return ans;
    }
    int minDistance(string &word1, string &word2)
    {
        int i = 0;
        int j = 0;
        int ans = solve(word1, word2, i, j);
        return ans;
    }
};

// Maximal Square: 

class Solution3
{
public:
    int solve(vector<vector<char>> &matrix, int i, int j, int row, int col, int &maxi)
    {
        // base case
        if (i >= row || j >= col)
        {
            return 0;
        }

        // explore all 3 directions
        int right = solve(matrix, i, j + 1, row, col, maxi);
        int diagnol = solve(matrix, i + 1, j + 1, row, col, maxi);
        int down = solve(matrix, i + 1, j, row, col, maxi);
        // check can we build square from currrent position
        if (matrix[i][j] == '1')
        {
            int ans = 1 + min(right, min(down, diagnol));
            // cout<<"for i: " <<i <<"j: " <<j << endl;
            // heres important part
            maxi = max(maxi, ans);
            return ans;
        }
        else
        {
            // agar 0 par hi khade ho toh answer bhi zero hoga
            return 0;
        }
    }
    int maximalSquare(vector<vector<char>> &matrix)
    {
        int i = 0;
        int j = 0;
        int row = matrix.size();
        int col = matrix[0].size();
        int maxi = 0;
        int ans = solve(matrix, i, j, row, col, maxi);
        return maxi * maxi; // area of square
    }
};

int solve(int n)
{
    // base case
    if (n == 1)
    {
        return 0;
    }
    if (n == 2)
    {
        return 1;
    }

    int ans = (n - 1) * (solve(n - 1) + solve(n - 2));
}
int solve(int n)
{
    // base case
    if (n == 1)
    {
        return 0;
    }
    if (n == 2)
    {
        return 1;
    }

    int ans = (n - 1) * (solve(n - 1) + solve(n - 2));
}

// painting fence algo
int getPaintWays(int n, int k)
{
    // base case
    if (n == 1)
    {
        return k;
    }
    if (n == 2)
    {
        return k + k * (k - 1);
    }
    int ans = (k - 1) * (getPaintWays(n - 1, k) + getPaintWays(n - 2, k));
    return ans;
}

int main()
 {
    // Solution s;
    // vector<int> nums = {5, 3, 4,5};
    // int ans = s.rob(nums);
    // cout << ans << endl;


    // Solution1 s1;
    // vector<int> nums1 = {5, 3, 4,5};
    // int ans1 = s1.rob(nums1);
    // cout << ans1 << endl;

    // Solution2 s2;
    // string word1 = "horse";
    // string word2 = "ros";
    // int ans2 = s2.minDistance(word1, word2);
    // cout << ans2 << endl;

    // Solution3 s3;
    // vector<vector<char>> matrix = {{'1', '0', '1', '0', '0'},
    //                                {'1', '0', '1', '1', '1'},
    //                                {'1', '1', '1', '1', '1'},
    //                                {'1', '0', '0', '1', '0'}};
    // int ans3 = s3.maximalSquare(matrix);
    // cout << ans3 << endl;

    // int n = 4;
    // cout << solve(n) << endl;

    int n1 = 3;
    int k = 3;
    int ans4 = getPaintWays(n1, k);
    cout << ans4 << endl;

    return 0;
}