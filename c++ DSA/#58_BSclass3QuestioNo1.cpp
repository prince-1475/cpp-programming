#include <iostream>
#include <vector>

using namespace std;

int getQuotient(int divisor, int dividend)
{
    int s = 0;
    int e = dividend;
    int mid = s + (e - s) / 2;
    int ans = -1;
    while (s <= e)
    {

        if (mid * divisor == dividend)
        {
            return mid;
        }
        else if (mid * divisor < dividend)
        {
            ans = mid;
            s = mid + 1;
        }
        else
        {
            e = mid - 1;
        }
        mid = s + (e - s) / 2;
    }
    return ans;
}

int main()
{
    int divisor;
    int dividend;
    cout << "Enter divisor and dividend: ";
    cin >> divisor >> dividend;

    int ans = getQuotient(abs(divisor), abs(dividend));

    if ((divisor > 0 && dividend < 0) || (divisor < 0 && dividend > 0))
    {

        ans = 0 - ans;
        }
    cout << "Answer is: " << ans << endl;
    return 0;
}