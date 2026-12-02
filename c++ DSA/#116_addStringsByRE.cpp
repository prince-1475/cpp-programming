#include <iostream>
#include <string>
#include <algorithm>

using namespace std;
string additionOfString(string &num1, string &num2, int num1I, int num2I, int carry, string &ans)
{
    if (num1I < 0 && num2I < 0)
    {
        if (carry > 0)
        {
            ans.push_back('0' + carry);
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }

    if (num1I >= 0 && num2I >= 0)
    {
        int ch1 = num1[num1I] - '0';
        int ch2 = num2[num2I] - '0';
        carry = ch1 + ch2 + carry;
        ans.push_back('0' + (carry % 10));
        carry /= 10;
        return additionOfString(num1, num2, num1I - 1, num2I - 1, carry, ans);
    }
    else if (num1I >= 0)
    {
        int ch1 = num1[num1I] - '0';
        carry = ch1 + carry;
        ans.push_back('0' + (carry % 10));
        carry /= 10;
        return additionOfString(num1, num2, num1I - 1, num2I, carry, ans);
    }
    else if (num2I >= 0)
    {
        int ch1 = num2[num2I] - '0';
        carry = ch1 + carry;
        ans.push_back('0' + (carry % 10));
        carry /= 10;
        return additionOfString(num1, num2, num1I, num2I - 1, carry, ans);
    }

    // We’ll never reach here now
    return ans;
}

string addStrings(string &num1, string &num2)
{
    int carry = 0;
    int num1I = num1.size() - 1, num2I = num2.size() - 1;
    string ans = "";
    additionOfString(num1, num2, num1I, num2I, carry, ans);
    return ans;
}

int main()
{
    string num1 = "115";
    string num2 = "12345";

    string ans = addStrings(num1, num2);
    cout << ans << endl;

    return 0;
}