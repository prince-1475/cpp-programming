#include <iostream>
#include <vector>

using namespace std;

class Solution
{
public:
    int mySqrt(int x)
    {
        // in built method stl       return pow(x, 0.5);

        int s = 0;
        int e = x;

        long long int mid = s + (e - s) / 2;

        int ans = -1;

        while (s <= e)
        {
            if (mid * mid == x)
            {
                return mid;
            }
            else if (mid * mid < x)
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
};

float AccurateAns(float x, float start)
{
    float ans = -1;
    float end = start + 0.999;
    start = start;
    while (start <= end)
    {
        //cout << start << " " << end << endl;
        float mid = start + (end - start) / 2;
        //cout << mid << endl;
        if (mid * mid == x)
        {
           // cout << "mid*mid==x" << mid * mid << endl;
            return mid;
        }
        else if (mid * mid < x)
        {
          //  cout << "mid*mid<x" << mid * mid << endl;
            ans = mid;
            start = mid + 0.0001;
        }

        else
        {
            //cout << "else" << mid << endl;
            end = mid - 0.0001;
            ans = mid;
        }
    }
    return ans;
}

int main()
{
    Solution s;
    int x;
    cout << "Enter a number: ";
    cin >> x;

    int ans = s.mySqrt(x);
    cout << "Square root of " << x << " is: " << ans << endl;
    float ans2 = AccurateAns(x, ans);
    cout << "Accurate answer is: " << ans2 << endl;

    return 0;
}