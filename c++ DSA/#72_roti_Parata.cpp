#include <vector>
#include <algorithm>
#include <climits>
#include <iostream>

using namespace std;

bool isPossibleSolution(const vector<int> &cookRanks, int np, int time)
{
    int totalParatas = 0;
    for (int rank : cookRanks)
    {
        int paratasByThisCook = 0;
        int timeSpent = 0;
        while (timeSpent + rank * (paratasByThisCook + 1) <= time)
        {
            timeSpent += rank * (paratasByThisCook + 1);
            paratasByThisCook++;
        }
        totalParatas += paratasByThisCook;
        if (totalParatas >= np)
        {
            return true; // Enough paratas can be cooked
        }
    }
    return totalParatas >= np; // Check if we can cook enough paratas
}

int minTimetoCookParatas(const vector<int> &cookRanks, int np)
{

    int st = 0;
    int lowestRank = *min_element(cookRanks.begin(), cookRanks.end());
    int end = lowestRank * np * (np + 1) / 2;
    int ans = -1;
    while (st <= end)
    {
        int mid = (st + end) / 2;
        if (isPossibleSolution(cookRanks, np, mid))
        {
            ans = mid;
            end = mid - 1; // Try to find a smaller time
        }
        else
        {
            st = mid + 1; // Increase the time
        }
    }

    return ans; // Return the minimum time found
}

int main()
{
    int n, np;
    cout << "Enter number of cooks and number of paratas: ";
    cin >> n >> np; // n is the number of cooks, m is the number of paratas to be cooked
    vector<int> cookRanks(n);
    cout << "Enter the cookRanks: ";
    for (int i = 0; i < n; ++i)
    {
        cin >> cookRanks[i]; // Read the number of paratas each cook can make
    }
    int result = minTimetoCookParatas(cookRanks, np);
    cout << "Minimum time to cook all paratas: " << result << " mintues " << endl;

    return 0;
}
