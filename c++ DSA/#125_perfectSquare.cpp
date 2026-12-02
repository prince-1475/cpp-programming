#include <iostream>
#include <cmath>
#include <climits>
using namespace std;

class Solution
{
public:
    // tc: O(√n^n) sc: O(n)
    int solve(int n)
    {
        // base cases
        if (n == 0)
            return 0;

        int ans = INT_MAX;
        int i = 1;
        int end = sqrt(n);

        while (i <= end)
        {
            int perfectSquare = i * i;
            int numOfPerfectSquares = 1 + solve(n - perfectSquare);
            ans = min(ans, numOfPerfectSquares);
            i++;
        }
        return ans;
    }

    int numSquares(int n)
    {
        return solve(n);
    }
};

int main()
{
    Solution obj;
    int n;
    cin >> n;

    cout << obj.numSquares(n) << endl;
    return 0;
}