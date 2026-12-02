#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric> // for accumulate
using namespace std;

class Solution
{

public:
    bool isPossibleSolution(vector<int> &books, int n, int m, int mid)
    {
        int pageSum = 0;
        int c = 1;
        for (int i = 0; i < n; i++)
        {
            if (books[i] > mid)
            {
                return false;
            }
            if (pageSum + books[i] > mid)
            {
                c++;
                pageSum = books[i];
                if (c > m)
                {
                    return false;
                }
            }
            else
            {
                pageSum += books[i];
            }
        }
        return true;
    }

    int FindPages(vector<int> &books, int n, int m)
    {

        if (m > n)
            return -1;

        int low = 0;

        int high = accumulate(books.begin(), books.end(), 0);
        int ans = -1;
        while (low <= high)
        {
            int mid = low + (high - low) / 2;
            if (isPossibleSolution(books, n, m, mid))
            {
                ans = mid;
                high = mid - 1;
            }
            else
            {
                low = mid + 1;
            }
        }
        return ans;
    }
};

int main()
{
    int n, m;
    cout << "Enter number of books and number of students: ";
    cin >> n >> m;
    vector<int> books(n);
    cout << "Enter the number of pages in each book: ";
    for (int i = 0; i < n; i++)
    {
        cin >> books[i];
    }

    cout << "Ans is " << Solution().FindPages(books, n, m) << endl;
    return 0;
}