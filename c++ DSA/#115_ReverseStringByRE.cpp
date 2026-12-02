#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

void reverseAstring(string &str, int start, int end)
{
    // base case
    if (start >= end)
    {
        return;
    }
    //processing
    swap(str[start], str[end]);

    reverseAstring(str, start + 1, end - 1);
}

int main()
{
    string str = "gujarat";
    int end = str.length() - 1;
    int start = 0;

    reverseAstring(str, start, end);

    cout << "revrsed string is: " << str << endl;
    return 0;
}