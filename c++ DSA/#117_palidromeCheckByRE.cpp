#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

bool reverseAstring(string &str, int start, int end)
{
    // base case
    if (start >= end)
    {
        return true;
    }
    //processing
    if(str[start] != str[end])
    {
        return false;
    }
    // recursive call

    reverseAstring(str, start + 1, end - 1);
}

int main()
{
    string str = "kayak";
    int end = str.length() - 1;
    int start = 0;

    if(reverseAstring(str, start, end))
        cout << "string is palindrome" << endl;
    else
        cout << "string is not palindrome" << endl;

    return 0;
}