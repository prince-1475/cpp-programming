#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>

using namespace std;

int maxElement(vector<int> &arr)
{
    int max = INT_MIN;

    for (int i = 0; i < arr.size(); i++)
    {
        if (arr[i] > max)
        {
            max = arr[i];
        }
    }
    return max;
}
bool isPossible(vector<int> &arr, int trees, int requiredWood, int mid)
{
    int collectedWood = 0;
    for (int i = 0; i < trees; i++)
    {
        if (arr[i] >= mid)
        {
            collectedWood += arr[i] - mid;

            if (collectedWood >= requiredWood)
            {
                return true;
            }
        }
    }

    return false;
}

int solve(vector<int> arr, int trees, int requiredWood)
{
    int start = 0;
    int end = maxElement(arr);
    int ans = -1;
    while (start <= end)
    {
        int mid = start + (end - start) / 2;
        if (isPossible(arr, trees, requiredWood, mid))
        {
            ans = mid;
            start = mid + 1;
        }
        else
        {
            end = mid - 1;
        }
    }
    return ans;
}
int main()
{
    int trees, requiredWood;
    cout << "Enter number of trees: ";
    cin >> trees;
    cout << "Enter required wood: ";
    cin >> requiredWood;
    vector<int> arr(trees);
    cout << "Enter heights of trees: ";
    for (int i = 0; i < trees; i++)
    {
        cin >> arr[i];
    }
    int result = solve(arr, trees, requiredWood);
    cout << "Maximum height to cut trees: " << result << endl;
    return 0;
}
