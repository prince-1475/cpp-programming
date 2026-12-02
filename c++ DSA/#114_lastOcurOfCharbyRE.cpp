#include <iostream>
#include <string>

using namespace std;

int findLastOccurence(string &str, int len, int ch)
{
    // base case

    if (len < 0)
    {
        return -1;
    }

    if (str[len] == ch)
    {
        return len;
    }

    findLastOccurence(str, len - 1, ch);
}

int main()
{
    string str = "abdcabefcghijk";
    int len = str.length() - 1;

    char ch = 'c';

    int ans = findLastOccurence(str, len, ch);

    cout << "Last occurence of ( " << ch << " ) is:" << ans << endl;
}