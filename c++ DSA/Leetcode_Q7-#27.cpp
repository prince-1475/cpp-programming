// REVERSE INTEGER

#include <iostream>

using namespace std;

class Solution
{
public:
    int reverse(int x)
    {
        bool isneg = false;
        int ans = 0;

        if (x <= INT_MIN)
        {
            return 0;
        }

        if (x < 0)
        {
            isneg = true;
            x = -x;
        }

        while (x > 0)
        {

            if (ans > INT_MAX / 10)
            {
                return 0;
            }

            int digit = x % 10;
            ans = (ans * 10) + digit;
            x = x / 10;
        }

        return isneg ? -ans : ans;
    }
};